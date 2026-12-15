#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 184/184 seeds, cover 0.81 */
/* ghidra */
struct code_003748E4 {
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
extern "C" char D_005E20E8__003748E4 __asm__("D_005E20E8");
extern "C" void * D_00608314__003748E4 __asm__("D_00608314");
extern "C" void * D_00608D28__003748E4 __asm__("D_00608D28");
extern "C" float D_00655158__003748E4 __asm__("D_00655158");
extern "C" int D_005E20C4__003748E4 __asm__("D_005E20C4");
extern "C" void * D_005E20C0__003748E4 __asm__("D_005E20C0");
extern "C" int D_005E2710__003748E4 __asm__("D_005E2710");
extern "C" float D_0065515C__003748E4 __asm__("D_0065515C");
extern "C" s32 func_00108BBC__003748E4(void *, void *) __asm__("func_00108BBC");
extern "C" s32 func_00373DD8__003748E4(void *) __asm__("func_00373DD8");
extern "C" s32 func_00395A18__003748E4(void *) __asm__("func_00395A18");
extern "C" s32 func_0039734C__003748E4(s32, s32) __asm__("func_0039734C");
extern "C" void * func_003975B0__003748E4(void *, void *) __asm__("func_003975B0");
extern "C" void func_003B239C__003748E4(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__003748E4(void *, s32, s32) __asm__("func_003B2608");
extern "C" void func_003E9408__003748E4(void *) __asm__("func_003E9408");
extern "C" void func_003E95E8__003748E4(void *, s32) __asm__("func_003E95E8");
extern "C" s32 func_00421BDC__003748E4(void *, void *, s32) __asm__("func_00421BDC");
extern "C" f32 func_004484EC__003748E4(void *, s32, s32) __asm__("func_004484EC");
extern "C" f32 func_004487C4__003748E4(void *, s32, s32) __asm__("func_004487C4");
extern "C" s32 func_00457AB0__003748E4(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__003748E4(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_00461760__003748E4() __asm__("func_00461760");

extern "C" u8 D_00652B20__003748E4 __asm__("D_00652B20");
extern "C" u8 D_00655128__003748E4 __asm__("D_00655128");
extern "C" void func_003748E4() {
  int *piVar1;
  int iVar2;
  bool bVar3;
  void *pvVar4;
  s32 lVar5;
  s32 lVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  u8 _frame[0xB0] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_b0)[32] = *(u8 (*)[32])(_frame + 0x0);
  u8 (&auStack_90)[4] = *(u8 (*)[4])(_frame + 0x20);
  int &iStack_8c = *(int *)(_frame + 0x24);
  u32 &uStack_84 = *(u32 *)(_frame + 0x2C);
  u32 &uStack_80 = *(u32 *)(_frame + 0x30);
  
  if (D_005E20E8__003748E4 != '\0') {
    lVar5 = func_00395A18__003748E4(D_00608314__003748E4);
    if (lVar5 == 6) {
      fVar8 = func_004487C4__003748E4(D_00608D28__003748E4,0x85,-1);
      if ((fVar8 == D_00655158__003748E4) && (*(int *)(D_005E20C4__003748E4 + 0x14) != 0xb)) {
        bVar3 = false;
        if ((*(char *)(*(int *)((int)D_005E20C0__003748E4 + 0x50) + 0x4ff9) != '\0') ||
           (*(char *)(*(int *)((int)D_005E20C0__003748E4 + 0x50) + 0x4ff8) != '\0')) {
          bVar3 = true;
        }
        if (!bVar3) {
          func_003E95E8__003748E4(D_00608314__003748E4,0);
        }
      }
    }
    else {
      iVar7 = 0;
      bVar3 = false;
      if (0 < *(int *)(D_005E2710__003748E4 + 0x1e8)) {
        do {
          piVar1 = *(int **)(D_005E2710__003748E4 + iVar7 * 4 + 0x1c8);
          iVar2 = *piVar1;
          lVar5 = (**(code_003748E4 **)(iVar2 + 0x20c))((int)piVar1 + (int)*(short *)(iVar2 + 0x208));
          if (lVar5 == 0) {
            lVar5 = 0;
          }
          else {
            piVar1 = *(int **)(D_005E2710__003748E4 + iVar7 * 4 + 0x1c8);
            iVar2 = *piVar1;
            pvVar4 = (void *)(**(code_003748E4 **)(iVar2 + 0x214))
                                       ((int)piVar1 + (int)*(short *)(iVar2 + 0x210));
            func_003B239C__003748E4(auStack_b0);
            func_003B2608__003748E4(auStack_b0,((s32)&D_00652B20__003748E4),0x2f);
            lVar5 = func_00108BBC__003748E4(pvVar4,auStack_b0);
          }
          if (lVar5 != 0) {
            iStack_8c = 1;
            uStack_84 = 0;
            uStack_80 = 0;
            func_003975B0__003748E4(auStack_90,(void *)((int)lVar5 + 0x334));
            lVar5 = (s32)iStack_8c;
            fVar8 = func_004487C4__003748E4(D_00608D28__003748E4,0xcc,lVar5);
            fVar9 = func_004484EC__003748E4(D_00608D28__003748E4,0xcc,lVar5);
            if ((D_0065515C__003748E4 < fVar9) && (D_0065515C__003748E4 < fVar8)) {
              bVar3 = true;
            }
            func_0039734C__003748E4(auStack_90,2);
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < *(int *)(D_005E2710__003748E4 + 0x1e8));
      }
      if (bVar3) {
        func_00457AB0__003748E4((s32)(int)auStack_b0,((s32)&D_00655128__003748E4),-1);
        lVar5 = func_00421BDC__003748E4(auStack_b0,(void *)0x0,0);
        func_00457DD0__003748E4((s32)(int)auStack_b0,2);
        lVar6 = func_00461760__003748E4();
        if ((lVar6 == 0) && (*(float *)lVar5 != D_00655158__003748E4)) {
          bVar3 = false;
          if ((*(char *)(*(int *)((int)D_005E20C0__003748E4 + 0x50) + 0x4ff9) != '\0') ||
             (*(char *)(*(int *)((int)D_005E20C0__003748E4 + 0x50) + 0x4ff8) != '\0')) {
            bVar3 = true;
          }
          if (((!bVar3) &&
              (iVar7 = **(int **)(D_005E2710__003748E4 + 0x1c8),
              iVar7 = (**(code_003748E4 **)(iVar7 + 0x224))
                                ((int)*(int **)(D_005E2710__003748E4 + 0x1c8) +
                                 (int)*(short *)(iVar7 + 0x220)), 0 < *(int *)(iVar7 + 0x178))) &&
             (lVar5 = func_00373DD8__003748E4(D_005E20C0__003748E4), lVar5 == 0)) {
            func_003E9408__003748E4(D_00608314__003748E4);
          }
        }
      }
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003748E4", func_003748E4);
#endif

extern "C" M2C_UNK func_00373F84(s32);

extern "C" void func_00374C0C(s32, s32 arg1) {
    func_00373F84(arg1);
}

extern "C" f32 func_00374C28(void) {
    return 50.0f;
}

extern "C" f32 func_00374C38(void) {
    return 590.0f;
}

extern "C" f32 func_00374C48(void) {
    return 40.0f;
}

extern "C" f32 func_00374C58(void) {
    return 440.0f;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_00374C68(...);
extern "C" u32 D_00655170__00374C68 __asm__("D_00655170");
extern "C" u32 D_00655174__00374C68 __asm__("D_00655174");
extern "C" u32 D_00655178__00374C68 __asm__("D_00655178");
extern "C" u8 D_00656DA0__00374C68 __asm__("D_00656DA0");

extern "C" s64 func_00374C68(s64 param_1) {
  u32 uVar1;
  u32 uVar2;
  int iVar3;
  u32 *puVar4;
  u8 *puVar5;
  
  puVar5 = (u8 *)param_1;
  *puVar5 = 1;
  *(u8 **)(puVar5 + 4) = &D_00656DA0__00374C68;
  puVar4 = (u32 *)(puVar5 + 0x80);
  iVar3 = 2;
  do {
    *puVar4 = 0;
    iVar3 = iVar3 + -1;
    puVar4 = puVar4 + 1;
  } while (iVar3 != -1);
  *(u32 *)(puVar5 + 0x8c) = 0;
  puVar4 = (u32 *)(puVar5 + 0x90);
  iVar3 = 2;
  do {
    *puVar4 = 0;
    iVar3 = iVar3 + -1;
    puVar4 = puVar4 + 1;
  } while (iVar3 != -1);
  *(u32 *)(puVar5 + 0x9c) = 0;
  puVar4 = (u32 *)(puVar5 + 0x24);
  puVar5[0xa0] = 0;
  iVar3 = 2;
  puVar5[0xa1] = 0;
  puVar5[0xa2] = 0;
  puVar5[0xa3] = 0;
  *(u32 *)(puVar5 + 8) = 0;
  *(u32 *)(puVar5 + 0xc) = 0;
  *(u32 *)(puVar5 + 0x10) = 0;
  *(u32 *)(puVar5 + 0x14) = 0;
  *(u32 *)(puVar5 + 0x18) = 0;
  *(u32 *)(puVar5 + 0x28) = 0;
  *(u32 *)(puVar5 + 0x2c) = 0;
  *(u32 *)(puVar5 + 0x34) = 0;
  do {
    *puVar4 = 0;
    uVar1 = D_00655174__00374C68;
    iVar3 = iVar3 + -1;
    puVar4 = puVar4 + -1;
  } while (-1 < iVar3);
  *(u32 *)(puVar5 + 0x50) = D_00655170__00374C68;
  *(u32 *)(puVar5 + 0x4c) = 5;
  puVar5[0xa0] = 1;
  puVar5[0xa1] = 0;
  puVar5[0xa2] = 0;
  *(u32 *)(puVar5 + 0x44) = 5;
  *(u32 *)(puVar5 + 0x48) = 5;
  *(u32 *)(puVar5 + 0x30) = 0;
  *(u32 *)(puVar5 + 0x40) = 0xffffffff;
  *(u32 *)(puVar5 + 0x74) = 0;
  *(u32 *)(puVar5 + 0x78) = 0;
  *(u32 *)(puVar5 + 0x7c) = 0;
  uVar2 = D_00655178__00374C68;
  *(u32 *)(puVar5 + 0x54) = uVar1;
  *(u32 *)(puVar5 + 0x84) = 0xff3c528a;
  *(u32 *)(puVar5 + 0x80) = 0xff192d82;
  *(u32 *)(puVar5 + 0x6c) = uVar2;
  *(u32 *)(puVar5 + 0x68) = uVar2;
  *(u32 *)(puVar5 + 0x70) = 0;
  *(u32 *)(puVar5 + 0x88) = 0xff458ba2;
  *(u32 *)(puVar5 + 0x8c) = 0xff88b4c8;
  *(u32 *)(puVar5 + 0x90) = 0xff828282;
  *(u32 *)(puVar5 + 0x94) = 0xff8a8a8a;
  *(u32 *)(puVar5 + 0x98) = 0xffa2a2a2;
  *(u32 *)(puVar5 + 0x9c) = 0xffc8c8c8;
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003748E4", func_00374C68);
#endif

/* m2c --context */
extern "C" void func_003C7EF0__00374EF8(s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_00656DA0__00374EF8 __asm__("D_00656DA0");
extern "C" M2C_UNK D_00657100__00374EF8 __asm__("D_00657100");

struct func_00374EF8_V1B { char pad[76]; };
struct func_00374EF8_V1 : func_00374EF8_V1B { virtual ~func_00374EF8_V1(); };
extern "C" void func_00374EF8(void *arg0, s32 arg1) {
    void *temp_2;
    void *temp_6;

    temp_6 = M2C_FIELD(arg0, void **, 0x14);
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_00656DA0__00374EF8;
    if (temp_6 != NULL) {
        temp_2 = M2C_FIELD(temp_6, void **, 0x4C);
        delete (func_00374EF8_V1 *)temp_6;
    }
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_00657100__00374EF8;
    if (arg1 & 1) {
        func_003C7EF0__00374EF8((s32) arg0);
    }
}

extern "C" M2C_UNK func_00375A9C();

extern "C" void func_00374F6C(void) {
    func_00375A9C();
}
