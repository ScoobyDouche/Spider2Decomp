#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code_00311600 {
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
extern "C" u8 * D_005E19C8__00311600 __asm__("D_005E19C8");
extern "C" s32 func_0030F0D4__00311600(s32, s32, s32) __asm__("func_0030F0D4");
extern "C" s32 func_00457AB0__00311600(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__00311600(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_00458338__00311600(void *, s32, s32) __asm__("func_00458338");
extern "C" s32 func_00458394__00311600(s32, s32, s32) __asm__("func_00458394");
extern "C" s32 func_004583F4__00311600(void *, s32, s32) __asm__("func_004583F4");

extern "C" u8 D_00648ED8__00311600 __asm__("D_00648ED8");
extern "C" u8 D_00648EE8__00311600 __asm__("D_00648EE8");
extern "C" u8 D_006475F8__00311600 __asm__("D_006475F8");
extern "C" void func_00311600(void *param_1,s64 param_2,void *param_3) {
  int iVar1;
  s64 lVar2;
  u8 *puVar3;
  u8 *puVar4;
  u8 *puVar5;
  s64 lVar6;
  u8 _frame[0xD0] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_d0)[16] = *(u8 (*)[16])(_frame + 0x0);
  u8 (&auStack_c0)[16] = *(u8 (*)[16])(_frame + 0x10);
  u8 (&auStack_b0)[16] = *(u8 (*)[16])(_frame + 0x20);
  u8 (&auStack_a0)[16] = *(u8 (*)[16])(_frame + 0x30);
  u8 (&auStack_90)[16] = *(u8 (*)[16])(_frame + 0x40);
  u8 (&auStack_80)[16] = *(u8 (*)[16])(_frame + 0x50);
  u8 (&auStack_70)[16] = *(u8 (*)[16])(_frame + 0x60);
  int &iStack_60 = *(int *)(_frame + 0x70);
  
  iStack_60 = (int)param_2;
  puVar3 = auStack_c0;
  puVar4 = auStack_b0;
  puVar5 = auStack_a0;
  lVar6 = (s64)(int)auStack_90;
  func_00457AB0__00311600((s64)(int)auStack_80,(s64)((int)param_1 + 0x10),-1);
  func_00458394__00311600(lVar6,((s32)&D_00648ED8__00311600),(s64)(int)auStack_80);
  func_004583F4__00311600(puVar5,lVar6,((s32)&D_00648EE8__00311600));
  lVar2 = (s64)(int)auStack_70;
  iVar1 = (**(code_00311600 **)(*(int *)param_1 + 0x8c))
                    ((int)param_1 + (int)*(short *)(*(int *)param_1 + 0x88));
  func_00457AB0__00311600(lVar2,(s64)(int)(&D_005E19C8__00311600)[iVar1],-1);
  func_00458338__00311600(puVar4,(s64)(int)puVar5,lVar2);
  func_004583F4__00311600(puVar3,(s64)(int)puVar4,((s32)&D_006475F8__00311600));
  func_00458338__00311600(auStack_d0,(s64)(int)puVar3,(s64)(int)param_3);
  func_00457DD0__00311600((s64)(int)puVar3,2);
  func_00457DD0__00311600((s64)(int)puVar4,2);
  func_00457DD0__00311600(lVar2,2);
  func_00457DD0__00311600((s64)(int)puVar5,2);
  func_00457DD0__00311600(lVar6,2);
  func_00457DD0__00311600((s64)(int)auStack_80,2);
  func_0030F0D4__00311600(param_1,(s64)iStack_60,auStack_d0);
  func_00457DD0__00311600((s64)(int)auStack_d0,2);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00311600", func_00311600);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 431/431 seeds, cover 0.89; arm 24/24 states, cover 0.69 */
/* ghidra */
struct code__00311788 {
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
extern "C" float D_00648F18__00311788 __asm__("D_00648F18");
extern "C" float D_00648F1C__00311788 __asm__("D_00648F1C");
extern "C" float * D_005E1BAC__00311788 __asm__("D_005E1BAC");
extern "C" s32 func_00286E78__00311788(void *) __asm__("func_00286E78");
extern "C" void func_002F77B4__00311788(f32, s32, u32, int, s32, f32) __asm__("func_002F77B4");
extern "C" s32 func_002FB3D4__00311788(s32) __asm__("func_002FB3D4");
extern "C" void func_0030AD58__00311788(s32) __asm__("func_0030AD58");
extern "C" s32 func_00421BDC__00311788(u32 *, s32, s32) __asm__("func_00421BDC");
extern "C" s32 func_00457AB0__00311788(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__00311788(s32, s32) __asm__("func_00457DD0");

extern "C" void func_00311788(s32 param_1,s32 param_2) {
  bool bVar1;
  int iVar2;
  s32 lVar3;
  s32 uVar4;
  s32 uVar5;
  s32 uVar6;
  int *piVar7;
  s32 lVar8;
  s32 lVar9;
  u8 auStack_40 [16];
  
  lVar9 = (s32)(int)auStack_40;
  piVar7 = (int *)param_1;
  lVar3 = (**(code__00311788 **)(*piVar7 + 0x22c))((int)piVar7 + (int)*(short *)(*piVar7 + 0x228));
  lVar8 = 0;
  if (lVar3 != 0) {
    lVar8 = (**(code__00311788 **)(*piVar7 + 0x234))((int)piVar7 + (int)*(short *)(*piVar7 + 0x230));
  }
  bVar1 = (piVar7[2] & 0x200U) != 0;
  lVar3 = (**(code__00311788 **)(*piVar7 + 0x1c))((int)piVar7 + (int)*(short *)(*piVar7 + 0x18));
  if (lVar3 == 0) goto LAB_00311a6c;
  if ((piVar7[2] & 0x10000000U) == 0) {
    iVar2 = piVar7[0xc];
  }
  else {
    func_0030AD58__00311788(param_1);
    iVar2 = piVar7[0xc];
  }
  if (*(float *)(iVar2 + 0x14) <= D_00648F18__00311788) {
    lVar3 = 0;
    if (bVar1) {
      iVar2 = (**(code__00311788 **)(*piVar7 + 0x214))((int)piVar7 + (int)*(short *)(*piVar7 + 0x210));
      if (*(void **)(iVar2 + 0x44) != (void *)0x0) {
        lVar3 = func_00286E78__00311788(*(void **)(iVar2 + 0x44));
      }
    }
    if (lVar3 == 0) {
      iVar2 = *piVar7;
      if (param_2 == 9) {
        uVar4 = (**(code__00311788 **)(iVar2 + 0x24))((int)piVar7 + (int)*(short *)(iVar2 + 0x20));
        if (lVar8 == 0) {
          uVar5 = 0;
        }
        else {
          uVar5 = func_002FB3D4__00311788(lVar8);
        }
        func_002F77B4__00311788(D_00648F1C__00311788,uVar4,2,uVar5, (s32)0, (f32)0);
      }
      else {
        uVar4 = (**(code__00311788 **)(iVar2 + 0x24))((int)piVar7 + (int)*(short *)(iVar2 + 0x20));
        if (lVar8 == 0) {
          uVar5 = 0;
        }
        else {
          uVar5 = func_002FB3D4__00311788(lVar8);
        }
        func_002F77B4__00311788(D_00648F1C__00311788,uVar4,3,uVar5, (s32)0, (f32)0);
      }
      goto LAB_00311a6c;
    }
    iVar2 = *piVar7;
    if (param_2 == 9) {
      uVar4 = (**(code__00311788 **)(iVar2 + 0x24))((int)piVar7 + (int)*(short *)(iVar2 + 0x20));
      if (lVar8 == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = func_002FB3D4__00311788(lVar8);
      }
      func_002F77B4__00311788(D_00648F1C__00311788,uVar4,4,uVar5, (s32)0, (f32)0);
      goto LAB_00311a6c;
    }
    uVar4 = (**(code__00311788 **)(iVar2 + 0x24))((int)piVar7 + (int)*(short *)(iVar2 + 0x20));
    if (lVar8 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = func_002FB3D4__00311788(lVar8);
    }
    uVar6 = 5;
  }
  else {
    iVar2 = *piVar7;
    if (param_2 == 9) {
      uVar4 = (**(code__00311788 **)(iVar2 + 0x24))((int)piVar7 + (int)*(short *)(iVar2 + 0x20));
      if (lVar8 == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = func_002FB3D4__00311788(lVar8);
      }
      func_002F77B4__00311788(D_00648F1C__00311788,uVar4,0,uVar5, (s32)0, (f32)0);
      goto LAB_00311a6c;
    }
    uVar4 = (**(code__00311788 **)(iVar2 + 0x24))((int)piVar7 + (int)*(short *)(iVar2 + 0x20));
    if (lVar8 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = func_002FB3D4__00311788(lVar8);
    }
    uVar6 = 1;
  }
  func_002F77B4__00311788(D_00648F1C__00311788,uVar4,uVar6,uVar5, (s32)0, (f32)0);
LAB_00311a6c:
  if (bVar1) {
    if (D_005E1BAC__00311788 == (float *)0x0) {
      func_00457AB0__00311788(lVar9,0x648ef8,-1);
      D_005E1BAC__00311788 = (float *)func_00421BDC__00311788(lVar9,0,0);
      func_00457DD0__00311788(lVar9,2);
      if (D_005E1BAC__00311788 == (float *)0x0) {
        return;
      }
    }
    *D_005E1BAC__00311788 = *D_005E1BAC__00311788 + D_00648F1C__00311788;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00311600", func_00311788);
#endif

extern "C" M2C_UNK func_00311788__00311AF4(void *, M2C_UNK) __asm__("func_00311788");

extern "C" void func_00311AF4(void *arg0) {
    func_00311788__00311AF4(arg0, 9);
}

extern "C" M2C_UNK func_00311788__00311B10(void *, M2C_UNK) __asm__("func_00311788");

extern "C" void func_00311B10(void *arg0) {
    func_00311788__00311B10(arg0, 0xA);
}

extern "C" M2C_UNK func_0030E51C__00311B2C(s32, M2C_UNK *, M2C_UNK, M2C_UNK) __asm__("func_0030E51C");
extern "C" s32 func_0030F1FC__00311B2C(void **, M2C_UNK) __asm__("func_0030F1FC");
extern "C" M2C_UNK func_00311AF4__00311B2C __asm__("func_00311AF4");
extern "C" M2C_UNK func_00311B10__00311B2C __asm__("func_00311B10");

extern "C" void func_00311B2C(void **arg0) {
    void *temp_3;
    void *temp_3_2;

    temp_3 = *arg0;
    if (M2C_FIELD(temp_3, s32 (**)(void *), 0x1C)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x18)) != 0) {
        temp_3_2 = *arg0;
        if (M2C_FIELD(temp_3_2, s32 (**)(void *), 0x20C)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x208)) != 0) {
            func_0030E51C__00311B2C(func_0030F1FC__00311B2C(arg0, 9), &func_00311AF4__00311B2C, 0, 0);
            func_0030E51C__00311B2C(func_0030F1FC__00311B2C(arg0, 0xA), &func_00311B10__00311B2C, 0, 0);
        }
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 172/172 seeds, cover 0.93 */
/* ghidra */
typedef s32 code__00311BC8(...);

extern "C" u32 func_00311BC8(int *param_1,u32 param_2) {
  bool bVar1;
  u32 uVar2;
  s32 lVar3;
  u32 uVar4;
  
  bVar1 = false;
  if ((param_2 & 1) == 0) {
    if (((param_2 & 0x20) != 0) && ((param_1[1] & 0x1000U) != 0)) {
      bVar1 = true;
      goto LAB_00311c60;
    }
    if (((param_2 & 0x40) != 0) &&
       (lVar3 = (**(code__00311BC8 **)(*param_1 + 0x17c))((int)param_1 + (int)*(short *)(*param_1 + 0x178)),
       lVar3 != 0)) {
      bVar1 = true;
      goto LAB_00311c60;
    }
    if (((param_2 & 0x80) == 0) ||
       (lVar3 = (**(code__00311BC8 **)(*param_1 + 0x1c4))((int)param_1 + (int)*(short *)(*param_1 + 0x1c0)),
       lVar3 == 0)) goto LAB_00311c60;
  }
  bVar1 = true;
LAB_00311c60:
  if (!bVar1) {
    lVar3 = (**(code__00311BC8 **)(*param_1 + 0xac))((int)param_1 + (int)*(short *)(*param_1 + 0xa8));
    if (lVar3 != 0) {
      if (((param_2 & 4) == 0) ||
         (lVar3 = (**(code__00311BC8 **)(*param_1 + 0x21c))((int)param_1 + (int)*(short *)(*param_1 + 0x218)),
         lVar3 == 0)) {
        if (((param_2 & 8) == 0) ||
           (lVar3 = (**(code__00311BC8 **)(*param_1 + 0x22c))
                              ((int)param_1 + (int)*(short *)(*param_1 + 0x228)), lVar3 == 0)) {
          if (((param_2 & 2) != 0) &&
             (lVar3 = (**(code__00311BC8 **)(*param_1 + 0x20c))
                                ((int)param_1 + (int)*(short *)(*param_1 + 0x208)), lVar3 != 0)) {
            bVar1 = true;
          }
        }
        else {
          bVar1 = true;
        }
      }
      else {
        bVar1 = true;
      }
    }
    if (!bVar1) {
      if (((param_1[1] & 4U) != 0) && ((param_2 & 0x10) != 0)) {
        lVar3 = (**(code__00311BC8 **)(*param_1 + 0x25c))((int)param_1 + (int)*(short *)(*param_1 + 600));
        bVar1 = lVar3 != 0;
      }
      if (!bVar1) {
        return 0;
      }
    }
  }
  uVar4 = 0;
  if (((((param_2 & 0x800) == 0) || ((param_1[1] & 0x200U) != 0)) ||
      (uVar2 = 0, (param_1[2] & 0x200U) != 0)) &&
     (((param_2 & 0x1000) == 0 || (uVar2 = 0, (param_1[1] & 0x200U) == 0)))) {
    if (((param_2 & 0x2000) == 0) ||
       (lVar3 = (**(code__00311BC8 **)(*param_1 + 0x84))((int)param_1 + (int)*(short *)(*param_1 + 0x80)),
       lVar3 != 0)) {
      if ((param_2 & 0x4000) == 0) {
        uVar4 = 1;
      }
      else {
        lVar3 = (**(code__00311BC8 **)(*param_1 + 0x84))((int)param_1 + (int)*(short *)(*param_1 + 0x80));
        if (lVar3 != 0) {
          return 0;
        }
        uVar4 = 1;
      }
    }
    uVar2 = uVar4;
  }
  return uVar2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00311600", func_00311BC8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 0.99 (structured inputs) */
extern "C" u32 * func_00139810__00311DF0(s32) __asm__("func_00139810");
extern "C" void func_0030AD58__00311DF0(void *) __asm__("func_0030AD58");
extern "C" s32 func_00311BC8__00311DF0(void *, s32) __asm__("func_00311BC8");
extern "C" void func_0033D5B8__00311DF0(void *) __asm__("func_0033D5B8");
extern "C" void func_003A7654__00311DF0(void *, void *, void *, f32, s32) __asm__("func_003A7654");
extern "C" u32 * func_003C7EA0__00311DF0(s32) __asm__("func_003C7EA0");
extern "C" void * func_003E6000__00311DF0(void *, void *, s32) __asm__("func_003E6000");
extern "C" s32 func_00439C14__00311DF0(void *, void *, void *, s32, void *, void *, s32, void *, s32) __asm__("func_00439C14");
extern "C" u32 *D_005E1AC4__00311DF0 __asm__("D_005E1AC4");
extern "C" s32 D_005E1ACC__00311DF0 __asm__("D_005E1ACC");
extern "C" u8 *D_005E2710__00311DF0 __asm__("D_005E2710");

static inline u8 *call_00311DF0(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)o;
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline void sub_00311DF0(f32 *to, f32 *a, f32 *b) {
    f32 x = a[0] - b[0], y = a[1] - b[1], z = a[2] - b[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline f32 dot_00311DF0(f32 *a, f32 *b) { return a[0] * b[0] + a[1] * b[1] + a[2] * b[2]; }
/* a body's matrix, brought up to date */
static inline f32 *place_00311DF0(u8 *o) {
    if (*(s32 *)(o + 8) & 0x10000000) func_0030AD58__00311DF0(o);
    return *(f32 **)(o + 0x30);
}
struct Work_00311DF0 {
    f32 d[4], pad20[4];
    u8 *area[30];
    s32 areas, padAC;
    f32 hit[4], d2[4], hit2[4];                              /* 0xB0 */
    u32 *head, padE4[3];
    f32 normal2[4];                                          /* 0xF0 */
    u32 *node2, pad104[3], *head2, pad114[3];
    void *first, *first2, *list, *region;                    /* 0x120 */
};
/* close enough, and in sight if that was asked for */
static inline s32 seen_00311DF0(Work_00311DF0 *f, s32 flags, s32 mask, f32 *pos, u8 *o, f32 *hit, f32 *normal, void **first) {
    *first = 0;
    if (!(flags & 0xF00000)) return 1;
    if (func_00439C14__00311DF0(pos, place_00311DF0(o) + 12, f->region, mask, hit, normal, 0, first, 0) == 0 || *first == o) return 1;
    if (!(flags & 0x1000000)) return 0;
    return func_00439C14__00311DF0(place_00311DF0(o) + 12, pos, f->region, mask, hit, normal, 0, first, 0) == 0 || *first == o;
}
/* links a new node in at the end */
static inline void add_00311DF0(u32 **keep, u32 **node, u8 *o) {
    u32 *head = (u32 *)D_005E1AC4__00311DF0[1], *n;
    *keep = head;
    n = func_00139810__00311DF0(12);
    if (n + 2 != 0) n[2] = (u32)o;
    head = *keep;
    n[0] = (u32)head;
    n[1] = head[1];
    *(u32 **)head[1] = n;
    head[1] = (u32)n;
    *node = n;
}
/* lists the things of some kinds within reach of a point; how many */
extern "C" s32 func_00311DF0(s32 flags, f32 *pos, void *region, f32 reach) {
    Work_00311DF0 f __attribute__((aligned(16)));
    u32 *n, *head;
    s32 i, count, mask;

    f.region = region;
    if (D_005E1AC4__00311DF0 == 0) {
        u32 *list = func_003C7EA0__00311DF0(8);
        list[1] = 0;
        n = func_00139810__00311DF0(12);
        n[0] = (u32)n;
        n[1] = (u32)n;
        list[1] = (u32)n;
        D_005E1AC4__00311DF0 = list;
    }
    func_0033D5B8__00311DF0(D_005E1AC4__00311DF0);
    if (f.region == 0) f.region = func_003E6000__00311DF0(*(void **)(D_005E2710__00311DF0 + 0x1C4), pos, 0);
    if (f.region != 0) {
        f.areas = 0;
        func_003A7654__00311DF0(f.area, f.region, pos, reach, 1);
        reach = reach * reach;
        D_005E1ACC__00311DF0++;
        mask = flags >> 20 & 1;
        if (flags & 0x200000) mask |= 2;
        if (flags & 0x400000) mask |= 4;
        if (flags & 0x800000) mask |= 0x20;
        if (flags & 0x80000) mask |= 0x4000;
        for (i = 0; i < f.areas; i++) {
            u8 **it = *(u8 ***)(f.area[i] + 0x30), **end = *(u8 ***)(f.area[i] + 0x34);
            for (; it != end; it++) {
                u8 *o = *it, **part, **last;
                if (o == 0 || *(s32 *)(o + 0x88) == D_005E1ACC__00311DF0) continue;
                *(s32 *)(o + 0x88) = D_005E1ACC__00311DF0;
                if (func_00311BC8__00311DF0(o, flags) != 0) {
                    sub_00311DF0(f.d, place_00311DF0(o) + 12, pos);
                    if (dot_00311DF0(f.d, f.d) <= reach && seen_00311DF0(&f, flags, mask, pos, o, f.hit, f.d2, &f.first)) add_00311DF0(&f.head, (u32 **)f.hit2, o);
                }
                if (!(*(s32 *)(o + 4) & 4)) continue;
                part = *(u8 ***)(o + 0xD0);
                last = part != 0 ? part + *(u16 *)(o + 0xD4) : 0;
                *(u8 ***)f.hit = last;
                for (; part != last; part++) {
                    if (call_00311DF0(*part, 0xA0) == 0) continue;
                    o = *part;
                    if (func_00311BC8__00311DF0(o, flags) == 0) continue;
                    sub_00311DF0(f.d2, place_00311DF0(o) + 12, pos);
                    if (dot_00311DF0(f.d2, f.d2) <= reach && seen_00311DF0(&f, flags, mask, pos, o, f.hit2, f.normal2, &f.first2)) add_00311DF0(&f.head2, &f.node2, o);
                }
            }
        }
    }
    count = 0;
    head = (u32 *)D_005E1AC4__00311DF0[1];
    for (n = (u32 *)head[0]; n != head; n = (u32 *)n[0]) count++;
    return count;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00311600", func_00311DF0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 124/124 seeds, cover 0.87; arm 24/24 states, cover 0.87 (drafted by LLM) */
extern "C" u8 *D_005E1AC4__00312420 __asm__("D_005E1AC4");
extern "C" u8 *D_005E2710__00312420 __asm__("D_005E2710");
extern "C" void *func_00139810__00312420(s32) __asm__("func_00139810");
extern "C" s32 func_00311BC8__00312420(void *, s32) __asm__("func_00311BC8");
extern "C" void func_0033D5B8__00312420(void *) __asm__("func_0033D5B8");
extern "C" void *func_003C7EA0__00312420(s32) __asm__("func_003C7EA0");

extern "C" s32 func_00312420(s32 arg0)
{
    if (D_005E1AC4__00312420 == 0) {
        u8 *list = (u8 *)func_003C7EA0__00312420(8);
        *(u8 **)(list + 4) = 0;
        u8 *head = (u8 *)func_00139810__00312420(0xC);
        *(u8 **)head = head;
        *(u8 **)(head + 4) = head;
        *(u8 **)(list + 4) = head;
        D_005E1AC4__00312420 = list;
    }
    func_0033D5B8__00312420(D_005E1AC4__00312420);

    u8 *cont;
    u8 *node;
    u8 *cur;
    u8 *endCont;
    u8 *endNode;
    u8 *endCur;

    cont = D_005E2710__00312420 + 0xA8;
    {
        u8 *head = *(u8 **)(cont + 4);
        u8 *it = *(u8 **)*(u8 **)(cont + 4);
        while (it != head) {
            cur = *(u8 **)(it + 8);
            if (cur != *(u8 **)(it + 0xC)) {
                break;
            }
            it = *(u8 **)it;
        }
        node = it;
    }

    endCont = D_005E2710__00312420 + 0xA8;
    {
        u8 *head = *(u8 **)(endCont + 4);
        u8 *h = *(u8 **)(endCont + 4);
        if (*(u8 **)h != h) {
            u8 *last = *(u8 **)(h + 4);
            endCur = *(u8 **)(last + 0xC);
        }
        endNode = head;
    }

    while (!((*(u8 **)*(u8 **)(cont + 4) == *(u8 **)(cont + 4) &&
              *(u8 **)*(u8 **)(endCont + 4) == *(u8 **)(endCont + 4)) ||
             (node == endNode && cur == endCur))) {
        u8 *value = *(u8 **)cur;
        if (node != *(u8 **)(cont + 4)) {
            if (cur != *(u8 **)(node + 0xC)) {
                cur = cur + 4;
            }
            if (cur == *(u8 **)(node + 0xC)) {
                while (node != *(u8 **)(cont + 4)) {
                    node = *(u8 **)node;
                    if (node == *(u8 **)(cont + 4)) {
                        break;
                    }
                    cur = *(u8 **)(node + 8);
                    if (cur != *(u8 **)(node + 0xC)) {
                        break;
                    }
                }
            }
        }
        if (value != 0) {
            if (func_00311BC8__00312420(value, arg0) != 0) {
                u8 *pos = *(u8 **)(D_005E1AC4__00312420 + 4);
                u8 *n = (u8 *)func_00139810__00312420(0xC);
                if (n + 8 != 0) {
                    *(u8 **)(n + 8) = value;
                }
                u8 *prev = *(u8 **)(pos + 4);
                *(u8 **)n = pos;
                *(u8 **)(n + 4) = prev;
                *(u8 **)prev = n;
                *(u8 **)(pos + 4) = n;
            }
        }
    }

    s32 count = 0;
    u8 *head = *(u8 **)(D_005E1AC4__00312420 + 4);
    u8 *it = *(u8 **)head;
    if (it != head) {
        do {
            it = *(u8 **)it;
            count++;
        } while (it != head);
    }
    return count;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00311600", func_00312420);
#endif

/* m2c --context */
extern "C" void func_001395AC__003126B8(void *, s32) __asm__("func_001395AC");
extern "C" void func_0033D5B8__003126B8(void *) __asm__("func_0033D5B8");
extern "C" void func_003C7EF0__003126B8(s32) __asm__("func_003C7EF0");
extern "C" void *D_005E1AC4__003126B8 __asm__("D_005E1AC4");

extern "C" void func_003126B8() {
    void *temp_16;
    void *temp_4;

    temp_16 = D_005E1AC4__003126B8;
    if (temp_16 != NULL) {
        func_0033D5B8__003126B8(temp_16);
        temp_4 = M2C_FIELD(temp_16, void **, 4);
        if (temp_4 != NULL) {
            func_001395AC__003126B8(temp_4, 0xC);
        }
        func_003C7EF0__003126B8((s32) temp_16);
        D_005E1AC4__003126B8 = NULL;
    }
}

INCLUDE_RODATA("asm/nonmatchings/cod/00311600", D_00648F1C);

#ifdef NON_MATCHING
/* equivalent: eq 320/320 seeds, cover 1.00; arm 24/24 states, cover 1.00 */
extern "C" void func_00312714(u8 *a0, f32 *a1, f32 *a2) {
    f32 c1[4];
    f32 c2[4];
    u8 *vt = *(u8 **)a0;
    ((void (*)(f32 *, void *))(*(void **)(vt + 0x36C)))(c1, a0 + *(s16 *)(vt + 0x368));
    vt = *(u8 **)a0;
    f32 r1 = ((f32 (*)(void *))(*(void **)(vt + 0x364)))(a0 + *(s16 *)(vt + 0x360));
    vt = *(u8 **)a0;
    if (((s32 (*)(void *))(*(void **)(vt + 0xAC)))(a0 + *(s16 *)(vt + 0xA8)) != 0) {
        vt = *(u8 **)a0;
        if (((s32 (*)(void *))(*(void **)(vt + 0x3DC)))(a0 + *(s16 *)(vt + 0x3D8)) != 0) {
            vt = *(u8 **)a0;
            ((void (*)(f32 *, void *))(*(void **)(vt + 0x4D4)))(c2, a0 + *(s16 *)(vt + 0x4D0));
            vt = *(u8 **)a0;
            f32 r2 = ((f32 (*)(void *))(*(void **)(vt + 0x4CC)))(a0 + *(s16 *)(vt + 0x4C8));
            f32 mx = (c1[0] + c2[0]) * 0.5f;
            f32 my = (c1[1] + c2[1]) * 0.5f;
            f32 mz = (c1[2] + c2[2]) * 0.5f;
            a1[0] = mx;
            a1[1] = my;
            a1[2] = mz;
            f32 dx = c1[0] - mx;
            f32 dy = c1[1] - my;
            f32 dz = c1[2] - mz;
            f32 d2 = dx * dx + dy * dy + dz * dz;
            f32 dist;
#ifdef SM2_PORT
            dist = (d2 <= 0.0f) ? 0.0f : __builtin_sqrtf(d2);
#else
            __asm__("sqrt.s %0, %1" : "=f"(dist) : "f"(d2));
#endif
            f32 rad2 = dist + r2;
            f32 rad1 = dist + r1;
            f32 best = (rad1 < rad2) ? rad2 : rad1;
            *a2 = best + 9.999999747e-05f;
            return;
        }
    }
    a1[0] = c1[0];
    a1[1] = c1[1];
    a1[2] = c1[2];
    *a2 = r1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00311600", func_00312714);
#endif

extern "C" void func_003128C8(void) {
}

/* ghidra */
typedef void code_003128D0(...);
extern "C" s32 func_00100DE0__003128D0(s32, s32, s32) __asm__("func_00100DE0");
extern "C" s32 func_00112DF8__003128D0(void *, s32) __asm__("func_00112DF8");
extern "C" s32 func_003C7EA0__003128D0(s32) __asm__("func_003C7EA0");

extern "C" u32 func_003128D0(s32 param_1,s32 param_2) {
  u32 uVar1;
  s32 uVar2;
  int iVar3;
  
  iVar3 = (int)param_1;
  if (!(param_2 == 0)) {
    uVar2 = func_003C7EA0__003128D0(0x2b8);
    uVar1 = func_00112DF8__003128D0(uVar2,param_1);
    *(u32 *)(iVar3 + 0x90) = uVar1;
  }
  else {
    uVar2 = func_003C7EA0__003128D0(0x1c0);
    uVar1 = func_00100DE0__003128D0(uVar2,param_1,0);
    *(u32 *)(iVar3 + 0x90) = uVar1;
  }
  return *(u32 *)(iVar3 + 0x90);
}

/* m2c --context */
struct func_00312930_V1 { virtual ~func_00312930_V1(); };
struct func_00312930_V2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void f(); };
extern "C" void func_00312930(void *arg0) {
    void *temp_2;
    void *temp_2_2;
    void *temp_6;

    temp_6 = M2C_FIELD(arg0, void **, 0x90);
    if (M2C_FIELD(temp_6, s8 *, 8) != 0) {
        goto block_2;
    }
    temp_2 = M2C_FIELD(temp_6, void **, 0);
    goto block_5;
block_2:
    if (temp_6 == NULL) {
        goto block_6;
    }
    temp_2_2 = M2C_FIELD(temp_6, void **, 0);
    delete (func_00312930_V1 *)temp_6;
    goto block_6;
block_5:
    ((func_00312930_V2 *)temp_6)->f();
block_6:
    M2C_FIELD(arg0, void **, 0x90) = NULL;
    return;
}

extern "C" s32 func_002F8380(s32, void *);
extern "C" s32 func_003C7EA0(M2C_UNK);

extern "C" void func_00312998(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x94) = func_002F8380(func_003C7EA0(0x1B0), arg0);
}

/* m2c --context */
struct func_003129D0_V1 { virtual ~func_003129D0_V1(); };
struct func_003129D0_V2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void f(); };
extern "C" void func_003129D0(void *arg0) {
    void *temp_2;
    void *temp_2_2;
    void *temp_6;

    temp_6 = M2C_FIELD(arg0, void **, 0x94);
    if (M2C_FIELD(temp_6, s8 *, 8) != 0) {
        goto block_2;
    }
    temp_2 = M2C_FIELD(temp_6, void **, 0);
    goto block_5;
block_2:
    if (temp_6 == NULL) {
        goto block_6;
    }
    temp_2_2 = M2C_FIELD(temp_6, void **, 0);
    delete (func_003129D0_V1 *)temp_6;
    goto block_6;
block_5:
    ((func_003129D0_V2 *)temp_6)->f();
block_6:
    M2C_FIELD(arg0, void **, 0x94) = NULL;
    return;
}

extern "C" s32 func_002FAD54(s32, void *);
extern "C" s32 func_003C7EA0(M2C_UNK);

extern "C" void func_00312A38(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x98) = func_002FAD54(func_003C7EA0(0x15C), arg0);
}

/* m2c --context */
struct func_00312A70_V1 { virtual ~func_00312A70_V1(); };
struct func_00312A70_V2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void f(); };
extern "C" void func_00312A70(void *arg0) {
    void *temp_2;
    void *temp_2_2;
    void *temp_6;

    temp_6 = M2C_FIELD(arg0, void **, 0x98);
    if (M2C_FIELD(temp_6, s8 *, 8) != 0) {
        goto block_2;
    }
    temp_2 = M2C_FIELD(temp_6, void **, 0);
    goto block_5;
block_2:
    if (temp_6 == NULL) {
        goto block_6;
    }
    temp_2_2 = M2C_FIELD(temp_6, void **, 0);
    delete (func_00312A70_V1 *)temp_6;
    goto block_6;
block_5:
    ((func_00312A70_V2 *)temp_6)->f();
block_6:
    M2C_FIELD(arg0, void **, 0x98) = NULL;
    return;
}

extern "C" s32 func_00304790(s32, void *);
extern "C" s32 func_003C7EA0(M2C_UNK);

extern "C" void func_00312AD8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xB4) = func_00304790(func_003C7EA0(0x18), arg0);
}

/* m2c --context */
struct func_00312B10_V1 { virtual ~func_00312B10_V1(); };
struct func_00312B10_V2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void f(); };
extern "C" void func_00312B10(void *arg0) {
    void *temp_2;
    void *temp_2_2;
    void *temp_6;

    temp_6 = M2C_FIELD(arg0, void **, 0xB4);
    if (M2C_FIELD(temp_6, s8 *, 8) != 0) {
        goto block_2;
    }
    temp_2 = M2C_FIELD(temp_6, void **, 0);
    goto block_5;
block_2:
    if (temp_6 == NULL) {
        goto block_6;
    }
    temp_2_2 = M2C_FIELD(temp_6, void **, 0);
    delete (func_00312B10_V1 *)temp_6;
    goto block_6;
block_5:
    ((func_00312B10_V2 *)temp_6)->f();
block_6:
    M2C_FIELD(arg0, void **, 0xB4) = NULL;
    return;
}

extern "C" s32 func_003058E4(s32, void *);
extern "C" s32 func_003C7EA0(M2C_UNK);

extern "C" void func_00312B78(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xB8) = func_003058E4(func_003C7EA0(0x7C), arg0);
}

/* m2c --context */
struct func_00312BB0_V1 { virtual ~func_00312BB0_V1(); };
struct func_00312BB0_V2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void f(); };
extern "C" void func_00312BB0(void *arg0) {
    void *temp_2;
    void *temp_2_2;
    void *temp_6;

    temp_6 = M2C_FIELD(arg0, void **, 0xB8);
    if (M2C_FIELD(temp_6, s8 *, 8) != 0) {
        goto block_2;
    }
    temp_2 = M2C_FIELD(temp_6, void **, 0);
    goto block_5;
block_2:
    if (temp_6 == NULL) {
        goto block_6;
    }
    temp_2_2 = M2C_FIELD(temp_6, void **, 0);
    delete (func_00312BB0_V1 *)temp_6;
    goto block_6;
block_5:
    ((func_00312BB0_V2 *)temp_6)->f();
block_6:
    M2C_FIELD(arg0, void **, 0xB8) = NULL;
    return;
}

#ifdef NON_MATCHING
/* equivalent: eq 263/263 seeds, cover 0.99; arm 24/24 states, cover 0.95 (drafted by LLM) */
extern "C" void func_001395AC__00312C18(void *, s32) __asm__("func_001395AC");
extern "C" void func_0031344C__00312C18(void *, s32) __asm__("func_0031344C");
extern "C" void func_003B2608__00312C18(void *, s32, s32) __asm__("func_003B2608");
extern "C" void func_003B2A8C__00312C18(void *, s32, void *) __asm__("func_003B2A8C");
extern "C" s32 func_003B2CC4__00312C18(s32) __asm__("func_003B2CC4");
extern "C" void func_003C7EF0__00312C18(void *) __asm__("func_003C7EF0");
extern "C" s32 func_0040FF30__00312C18(void *) __asm__("func_0040FF30");
extern "C" void func_0041E9C8__00312C18(void *, void *) __asm__("func_0041E9C8");
extern "C" void func_00421084__00312C18(void *, s32, s32) __asm__("func_00421084");
extern "C" void func_00430ACC__00312C18(s32, void *) __asm__("func_00430ACC");
extern "C" void func_00466C90__00312C18(s32, void *) __asm__("func_00466C90");
extern "C" void func_00466F38__00312C18(void) __asm__("func_00466F38");
extern "C" s32 D_005E2710__00312C18 __asm__("D_005E2710");

extern "C" void func_00312C18(void *self, s32 flags)
{
    u8 *obj = (u8 *)self;
    struct {
        u8 buf[0x20];
        s32 word;
    } st;

    if (*(void **)(obj + 0x8) != 0) {
        func_003C7EF0__00312C18(*(void **)(obj + 0x8));
        *(s32 *)(obj + 0x8) = 0;
    }
    if (*(void **)(obj + 0xC) != 0) {
        func_0031344C__00312C18(*(void **)(obj + 0xC), 3);
        *(s32 *)(obj + 0xC) = 0;
    }

    u8 *vec = *(u8 **)(obj + 0x0);
    if (vec != 0) {
        s32 *end = *(s32 **)(vec + 0x4);
        s32 *it = *(s32 **)(vec + 0x0);
        for (; it != end; it++) {
            if (*it != 0) {
                s32 r = func_0040FF30__00312C18(it);
                if (r != 0) {
                    func_00430ACC__00312C18(D_005E2710__00312C18 + 0xA8, (void *)r);
                }
            }
        }

        u8 *v = *(u8 **)(obj + 0x0);
        if (v != 0) {
            s32 *begin = *(s32 **)(v + 0x0);
            s32 *last = *(s32 **)(v + 0x4);
            s32 *p;
            for (p = begin; p != last; p++) {
            }
            if (begin != 0) {
                u32 size = ((*(s32 *)(v + 0xC) - (s32)begin) >> 2) << 2;
                if (size > 0x80) {
                    func_003C7EF0__00312C18(begin);
                } else {
                    func_001395AC__00312C18(begin, size);
                }
            }
            func_003C7EF0__00312C18(v);
        }
    }

    u8 *v2 = *(u8 **)(obj + 0x4);
    if (v2 != 0) {
        s32 *begin = *(s32 **)(v2 + 0x0);
        s32 *last = *(s32 **)(v2 + 0x4);
        s32 *p;
        for (p = begin; p != last; p++) {
        }
        if (begin != 0) {
            u32 size = ((*(s32 *)(v2 + 0xC) - (s32)begin) >> 2) << 2;
            if (size > 0x80) {
                func_003C7EF0__00312C18(begin);
            } else {
                func_001395AC__00312C18(begin, size);
            }
        }
        func_003C7EF0__00312C18(v2);
        *(s32 *)(obj + 0x4) = 0;
    }

    u8 *node = *(u8 **)(obj + 0x10);
    if (node != 0) {
        s32 id = *(s32 *)(*(u8 **)(node + 0x20) + 0x54);
        if (id != -1) {
            func_00466C90__00312C18(id, node);
            func_00466F38__00312C18();
        }
        func_003B2608__00312C18(&st, *(s32 *)(*(u8 **)(*(u8 **)(obj + 0x10) + 0x20) + 0x30), 0xC);
        u8 *n = *(u8 **)(obj + 0x10);
        func_0041E9C8__00312C18(*(void **)(n + 0x20), n);
        *(s32 *)(obj + 0x10) = 0;
        st.word = 0;
        func_003B2A8C__00312C18(&st, 0, &st.word);
        s32 r = func_003B2CC4__00312C18(st.word);
        func_00421084__00312C18(&st, 0, r);
    }

    if (flags & 1) {
        func_003C7EF0__00312C18(obj);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00311600", func_00312C18);
#endif
