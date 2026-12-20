#include "common.h"
#include "m2c_macros.h"

/* m2c --context */
extern "C" s32 * func_00139810__0030DE68(s32, s32) __asm__("func_00139810");
extern "C" M2C_UNK D_00651318__0030DE68 __asm__("D_00651318");

extern "C" s32 *func_0030DE68(void *arg0, s32 arg1) {
    char sm2_pad[24];
    s32 *temp_2;
    void *temp_17;

    temp_17 = arg0 + 0xC;
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x14) = &D_00651318__0030DE68;
    M2C_FIELD(temp_17, s32 **, 4) = NULL;
    temp_2 = func_00139810__0030DE68(0xC, arg1);
    M2C_FIELD(temp_2, s32 **, 0) = temp_2;
    M2C_FIELD(temp_2, s32 **, 4) = temp_2;
    M2C_FIELD(temp_17, s32 **, 4) = temp_2;
    M2C_FIELD(arg0, s32 *, 4) = arg1;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    return (s32 *) arg0;
}

extern "C" M2C_UNK func_001395AC__0030DED8(s32, s8) __asm__("func_001395AC");
extern "C" u8 func_0030E6CC__0030DED8(void *) __asm__("func_0030E6CC");
extern "C" void func_0030FC74__0030DED8(s32, void *) __asm__("func_0030FC74");
extern "C" u32 func_0033CEEC__0030DED8(void *) __asm__("func_0033CEEC");
extern "C" M2C_UNK func_0033CF54__0030DED8(void *) __asm__("func_0033CF54");
extern "C" M2C_UNK func_003C7EF0__0030DED8(void *) __asm__("func_003C7EF0");
extern "C" u32 D_005E1AC0__0030DED8 __asm__("D_005E1AC0");
extern "C" M2C_UNK D_00651318__0030DED8 __asm__("D_00651318");
extern "C" void func_0030DED8(void *arg0, u32 arg1)
{
  s16 var_2;
  void *temp_16;
  s32 temp_4;
  u32 temp_4_2;
  void *temp_16_2;
  temp_16 = *((void **) (((s8 *) arg0) + 8));
  *((s32 **) (((u8 *) arg0) + 0x14)) = &D_00651318__0030DED8;
  if (temp_16 != NULL)
  {
    func_0033CF54__0030DED8(temp_16);
    temp_4 = *((s32 *) (4 + ((u8 *) temp_16)));
    if (temp_4 != 0)
    {
      func_001395AC__0030DED8(temp_4, 0xC);
    }
    func_003C7EF0__0030DED8(temp_16);
    *((void **) (8 + ((s8 *) arg0))) = NULL;
  }
  func_0030FC74__0030DED8(D_005E1AC0__0030DED8, arg0);
  temp_16_2 = 0xC + arg0;
  func_0030E6CC__0030DED8(arg0);
  func_0033CEEC__0030DED8(temp_16_2);
  temp_4_2 = *((s32 *) (4 + ((s8 *) temp_16_2)));
  if (temp_4_2 != 0)
  {
    func_001395AC__0030DED8(temp_4_2, 0xC);
    var_2 = 1 & arg1;
  }
  var_2 = arg1 & 1;
  if (0 != var_2)
  {
    func_003C7EF0__0030DED8(arg0);
  }
}

#ifdef NON_MATCHING
/* equivalent: eq 253/253 seeds, cover 1.00; arm 24/24 states, cover 0.70 */
/* ghidra */
extern "C" s32 * func_00139810__0030DF94(s32) __asm__("func_00139810");
extern "C" s32 func_0033CFBC__0030DF94(void *, void *, void *, void *) __asm__("func_0033CFBC");
extern "C" s32 func_003C7EA0__0030DF94(s32) __asm__("func_003C7EA0");

extern "C" void func_0030DF94(int param_1,int param_2) {
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  u8 _sm2f[0x90] __attribute__((aligned(16)));
  int (&aiStack_90)[8] = *(int (*)[8])(_sm2f + 0x0);
  u32 (&auStack_70)[4] = *(u32 (*)[4])(_sm2f + 0x20);
  u32 (&auStack_60)[8] = *(u32 (*)[8])(_sm2f + 0x30);
  int &iStack_40 = *(int *)(_sm2f + 0x50);
  int (&aiStack_30)[4] = *(int (*)[4])(_sm2f + 0x60);

  aiStack_30[0] = param_2;
  if (*(int *)(param_1 + 8) == 0) {
    iVar2 = func_003C7EA0__0030DF94(8);
    *(u32 *)(iVar2 + 4) = 0;
    iVar3 = func_00139810__0030DF94(0xc);
    *(int *)iVar3 = iVar3;
    *(int *)(iVar3 + 4) = iVar3;
    *(int *)(iVar2 + 4) = iVar3;
    *(int *)(param_1 + 8) = iVar2;
    iVar2 = *(int *)(param_1 + 8);
  }
  else {
    iVar2 = *(int *)(param_1 + 8);
  }
  auStack_70[0] = **(u32 **)(iVar2 + 4);
  auStack_60[0] = *(u32 *)(iVar2 + 4);
  func_0033CFBC__0030DF94(aiStack_90,auStack_70,auStack_60,aiStack_30);
  iVar2 = *(int *)(*(int *)(param_1 + 8) + 4);
  if (aiStack_90[0] == iVar2) {
    iStack_40 = **(int **)(*(int *)(param_1 + 8) + 4);
    aiStack_90[0] = iVar2;
    piVar4 = (int *)func_00139810__0030DF94(0xc);
    if (piVar4 != (int *)0xfffffff8) {
      piVar4[2] = aiStack_30[0];
    }
    piVar1 = *(int **)(iStack_40 + 4);
    *piVar4 = iStack_40;
    piVar4[1] = (int)piVar1;
    *piVar1 = (int)piVar4;
    *(int **)(iStack_40 + 4) = piVar4;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0030DE68", func_0030DF94);
#endif

extern "C" M2C_UNK func_001395AC(s32, M2C_UNK);
extern "C" M2C_UNK func_0033CF54(void *);
extern "C" M2C_UNK func_003C7EF0(void *);

extern "C" void func_0030E078(void *arg0) {
    s32 temp_4;
    void *temp_16;

    temp_16 = M2C_FIELD(arg0, void **, 8);
    if (temp_16 != NULL) {
        func_0033CF54(temp_16);
        temp_4 = M2C_FIELD(temp_16, s32 *, 4);
        if (temp_4 != 0) {
            func_001395AC(temp_4, 0xC);
        }
        func_003C7EF0(temp_16);
        M2C_FIELD(arg0, void **, 8) = NULL;
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef s32 code__0030E0D4(...);
extern "C" s32 func_0030EC50__0030E0D4(void *, s32, s32) __asm__("func_0030EC50");

extern "C" int func_0030E0D4(int param_1,s32 param_2) {
  int iVar1;
  u32 *puVar2;
  s32 lVar3;
  u32 *puVar4;
  
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 != 0) {
    puVar4 = (u32 *)**(int **)(iVar1 + 4);
    puVar2 = *(u32 **)(iVar1 + 4);
    if (puVar4 != puVar2) {
      iVar1 = puVar4[2];
      while( true ) {
        lVar3 = (**(code__0030E0D4 **)(*(int *)(iVar1 + 0x14) + 0x14))
                          (iVar1 + *(short *)(*(int *)(iVar1 + 0x14) + 0x10));
        if (lVar3 == 1) {
          lVar3 = func_0030EC50__0030E0D4(iVar1,0,param_2);
          if (lVar3 != 0) {
            return iVar1;
          }
          puVar4 = (u32 *)*puVar4;
        }
        else {
          puVar4 = (u32 *)*puVar4;
        }
        if (puVar4 == puVar2) break;
        iVar1 = puVar4[2];
      }
    }
  }
  return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0030DE68", func_0030E0D4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef s32 code__0030E184(...);
extern "C" s32 func_0030EC50__0030E184(void *, s32, s32) __asm__("func_0030EC50");

extern "C" int func_0030E184(int param_1,s32 param_2) {
  int iVar1;
  u32 *puVar2;
  s32 lVar3;
  u32 *puVar4;
  
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 != 0) {
    puVar4 = (u32 *)**(int **)(iVar1 + 4);
    puVar2 = *(u32 **)(iVar1 + 4);
    if (puVar4 != puVar2) {
      iVar1 = puVar4[2];
      while( true ) {
        lVar3 = (**(code__0030E184 **)(*(int *)(iVar1 + 0x14) + 0x14))
                          (iVar1 + *(short *)(*(int *)(iVar1 + 0x14) + 0x10));
        if (lVar3 == 1) {
          lVar3 = func_0030EC50__0030E184(iVar1,1,param_2);
          if (lVar3 != 0) {
            return iVar1;
          }
          puVar4 = (u32 *)*puVar4;
        }
        else {
          puVar4 = (u32 *)*puVar4;
        }
        if (puVar4 == puVar2) break;
        iVar1 = puVar4[2];
      }
    }
  }
  return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0030DE68", func_0030E184);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 161/161 seeds, cover 0.98 */
/* ghidra */
struct code__0030E234 {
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
extern "C" void func_0030E2E8__0030E234(void *) __asm__("func_0030E2E8");
extern "C" void func_0030EA38__0030E234(u32 *, s32, s32, s32) __asm__("func_0030EA38");

extern "C" void func_0030E234(s32 param_1,s32 param_2) {
  u32 uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  u32 *puVar5;
  
  puVar5 = (u32 *)param_1;
  if ((*puVar5 & 4) == 0) {
    *puVar5 = *puVar5 | 1;
    func_0030E2E8__0030E234(puVar5);
    func_0030EA38__0030E234(param_1,param_2, (s32)0, (s32)0);
    uVar1 = puVar5[2];
    if (uVar1 != 0) {
      piVar4 = (int *)**(int **)(uVar1 + 4);
      piVar2 = *(int **)(uVar1 + 4);
      if (piVar4 != piVar2) {
        iVar3 = piVar4[2];
        while( true ) {
          (**(code__0030E234 **)(*(int *)(iVar3 + 0x14) + 0x24))
                    (iVar3 + *(short *)(*(int *)(iVar3 + 0x14) + 0x20),param_1,param_2);
          piVar4 = (int *)*piVar4;
          if (piVar4 == piVar2) break;
          iVar3 = piVar4[2];
        }
      }
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0030DE68", func_0030E234);
#endif

extern "C" M2C_UNK func_0030FAFC(s32, s32 *);
extern "C" s32 D_005E1AC0;

extern "C" void func_0030E2E8(s32 *arg0) {
    s32 temp_3;

    temp_3 = *arg0;
    if (!(temp_3 & 2)) {
        *arg0 = temp_3 | 2;
        func_0030FAFC(D_005E1AC0, arg0);
    }
}

extern "C" M2C_UNK func_0030E234__0030E324(void *, s32) __asm__("func_0030E234");

extern "C" void func_0030E324(void *arg0, s32, s32 arg2) {
    func_0030E234__0030E324(arg0, arg2);
}

extern "C" void func_0030E340(s32 *arg0) {
    *arg0 &= 0xFFFFFFFC;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.92 */
/* ghidra */
typedef s32 code__0030E358(...);
extern "C" u32 * D_005E1A94__0030E358 __asm__("D_005E1A94");
extern "C" int D_005E1AA8__0030E358 __asm__("D_005E1AA8");
extern "C" int D_005E1AA0__0030E358 __asm__("D_005E1AA0");
extern "C" int D_005E1AA4__0030E358 __asm__("D_005E1AA4");
extern "C" int D_005E1A98__0030E358 __asm__("D_005E1A98");
extern "C" int D_005E1AAC__0030E358 __asm__("D_005E1AAC");
extern "C" int D_005E1A9C__0030E358 __asm__("D_005E1A9C");
extern "C" u32 * D_005E1A90__0030E358 __asm__("D_005E1A90");
extern "C" s32 * func_00139810__0030E358(s32) __asm__("func_00139810");
extern "C" s32 * func_0030DBB0__0030E358(void *, s32, s32, void *, s32) __asm__("func_0030DBB0");

extern "C" u32 func_0030E358(s32 param_1,s32 param_2,s32 param_3,s32 param_4, s32 param_5) {
  u32 *puVar1;
  int iVar2;
  u32 *puVar3;
  int iVar4;
  int *piVar5;
  u32 *puVar6;
  
  puVar6 = D_005E1A94__0030E358;
  if (D_005E1A94__0030E358 == (u32 *)0x0) {
    if ((D_005E1AA8__0030E358 == 0) && (puVar6 = (u32 *)0x0, 0 < D_005E1AA4__0030E358)) goto LAB_0030e45c;
    puVar1 = (u32 *)
             (**(code__0030E358 **)(*(int *)(D_005E1AAC__0030E358 + 4) + 0xc))
                       (D_005E1AAC__0030E358 + *(short *)(*(int *)(D_005E1AAC__0030E358 + 4) + 8),
                        D_005E1A98__0030E358 * D_005E1AA0__0030E358 + D_005E1A9C__0030E358 + 4);
    *puVar1 = D_005E1A90__0030E358;
    iVar4 = D_005E1A98__0030E358;
    iVar2 = D_005E1AA0__0030E358 + -1;
    puVar6 = (u32 *)(((u32)(puVar1 + 1) & -D_005E1A9C__0030E358) + D_005E1A9C__0030E358);
    puVar3 = puVar6;
    D_005E1A90__0030E358 = puVar1;
    if (0 < iVar2) {
      puVar1 = puVar6;
      do {
        puVar3 = (u32 *)((int)puVar1 + iVar4);
        iVar2 = iVar2 + -1;
        *puVar1 = puVar3;
        puVar1 = puVar3;
      } while (iVar2 != 0);
    }
    *puVar3 = D_005E1A94__0030E358;
    D_005E1AA4__0030E358 = D_005E1AA4__0030E358 + 1;
  }
  D_005E1A94__0030E358 = (u32 *)*puVar6;
LAB_0030e45c:
  iVar4 = func_0030DBB0__0030E358(puVar6,param_1,param_2,param_3,param_4);
  if (param_5 == 0) {
    *(u32 *)(iVar4 + 4) = *(u32 *)(iVar4 + 4) & 0xbfffffff;
  }
  else {
    *(u32 *)(iVar4 + 4) = *(u32 *)(iVar4 + 4) | 0x40000000;
  }
  iVar2 = *(int *)((int)param_1 + 0x10);
  piVar5 = (int *)func_00139810__0030E358(0xc);
  if (piVar5 != (int *)0xfffffff8) {
    piVar5[2] = iVar4;
  }
  puVar6 = *(u32 **)(iVar2 + 4);
  *piVar5 = iVar2;
  piVar5[1] = (int)puVar6;
  *puVar6 = piVar5;
  *(int **)(iVar2 + 4) = piVar5;
  return *(u32 *)(iVar4 + 4) & 0x3fffffff;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0030DE68", func_0030E358);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__0030E51C(...);
extern "C" s32 * func_00139810__0030E51C(s32) __asm__("func_00139810");
extern "C" void * func_0030DDB4__0030E51C(void *, s32, s32, s32) __asm__("func_0030DDB4");
extern "C" s32 func_003C7EA0__0030E51C(s32) __asm__("func_003C7EA0");

extern "C" u32 func_0030E51C(s32 param_1,s32 param_2,s32 param_3,s32 param_4) {
  int iVar1;
  u32 *puVar2;
  int iVar3;
  int *piVar4;
  s32 uVar5;
  
  uVar5 = func_003C7EA0__0030E51C(0x14);
  iVar3 = func_0030DDB4__0030E51C(uVar5,param_1,param_2,param_3);
  if (param_4 == 0) {
    *(u32 *)(iVar3 + 4) = *(u32 *)(iVar3 + 4) & 0xbfffffff;
  }
  else {
    *(u32 *)(iVar3 + 4) = *(u32 *)(iVar3 + 4) | 0x40000000;
  }
  iVar1 = *(int *)((int)param_1 + 0x10);
  piVar4 = (int *)func_00139810__0030E51C(0xc);
  if (piVar4 != (int *)0xfffffff8) {
    piVar4[2] = iVar3;
  }
  puVar2 = *(u32 **)(iVar1 + 4);
  *piVar4 = iVar1;
  piVar4[1] = (int)puVar2;
  *puVar2 = piVar4;
  *(int **)(iVar1 + 4) = piVar4;
  return *(u32 *)(iVar3 + 4) & 0x3fffffff;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0030DE68", func_0030E51C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 104/104 seeds, cover 1.00 */
/* ghidra */
struct code_0030E600 {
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
extern "C" void func_001395AC__0030E600(void *, s32) __asm__("func_001395AC");

extern "C" s64 func_0030E600(s32 param_1, s32 param_2) {
  int iVar1;
  int *piVar2;
  int iVar3;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  int* &piStack_50 = *(int* *)(_frame + 0x0);
  
  iVar3 = (int)param_1;
  piStack_50 = (int *)**(int **)(iVar3 + 0x10);
  if (piStack_50 != *(int **)(iVar3 + 0x10)) {
    do {
      iVar1 = piStack_50[2];
      if (iVar1 == 0) {
        piStack_50 = (int *)*piStack_50;
      }
      else {
        if (((s64)*(int *)(iVar1 + 4) & 0x3fffffffU) == param_2) {
          iVar3 = *piStack_50;
          piVar2 = (int *)piStack_50[1];
          *piVar2 = iVar3;
          *(int **)(iVar3 + 4) = piVar2;
          if (piStack_50 != (int *)0x0) {
            func_001395AC__0030E600(piStack_50,0xc);
          }
          (**(code_0030E600 **)(*(int *)(iVar1 + 0xc) + 0xc))
                    (iVar1 + *(short *)(*(int *)(iVar1 + 0xc) + 8),3);
          return 1;
        }
        piStack_50 = (int *)*piStack_50;
      }
    } while (piStack_50 != *(int **)(iVar3 + 0x10));
  }
  return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0030DE68", func_0030E600);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 40/40 seeds, cover 1.00 */
struct Node_0030E6CC { Node_0030E6CC *next; Node_0030E6CC *prev; u8 *data; };
struct List_0030E6CC { s32 pad; Node_0030E6CC *head; };
struct VtE_0030E6CC { s16 delta; s16 index; void (*fn)(void *, s32); };
extern "C" void func_0033CEEC__0030E6CC(void *) __asm__("func_0033CEEC");

/* delete every object in the list at +0xC (virtual dtor, vptr at +0xC), then func_0033CEEC on the list */
extern "C" void func_0030E6CC(u8 *o) {
    List_0030E6CC *l = (List_0030E6CC *)(o + 0xC);
    Node_0030E6CC *end = l->head;
    for (Node_0030E6CC *it = l->head->next; it != end; it = it->next) {
        u8 *e = it->data;
        if (e) {
            VtE_0030E6CC *s = (VtE_0030E6CC *)(*(u8 **)(e + 0xC) + 0x8);
            s->fn(e + s->delta, 3);
        }
    }
    func_0033CEEC__0030E6CC(o + 0xC);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0030DE68", func_0030E6CC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 110/110 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_001395AC__0030E750(void *, s32) __asm__("func_001395AC");
extern "C" void func_0030E750(s32 arg0) {
    u8 _sm2f[0x40] __attribute__((aligned(16)));
    M2C_UNK * &sp0 = *(M2C_UNK * *)(_sm2f + 0x0);
    M2C_UNK * &sp10 = *(M2C_UNK * *)(_sm2f + 0x10);
    M2C_UNK * &sp20 = *(M2C_UNK * *)(_sm2f + 0x20);
    M2C_UNK **temp_2_3;
    M2C_UNK *temp_16;
    M2C_UNK *temp_2;
    M2C_UNK *temp_2_2;
    M2C_UNK *temp_3;
    void *temp_17;
    void *temp_2_4;
    void *temp_3_2;
    void *temp_4;

    temp_4 = arg0 + 0xC;
    temp_3 = *M2C_FIELD(temp_4, M2C_UNK **, 4);
    sp0 = temp_3;
    temp_2 = M2C_FIELD(temp_4, M2C_UNK **, 4);
    sp10 = temp_2;
    if (temp_3 != temp_2) {
        do {
            temp_17 = M2C_FIELD(sp0, void **, 8);
            if (temp_17 != NULL) {
                temp_3_2 = M2C_FIELD(temp_17, void **, 0xC);
                if (M2C_FIELD(temp_3_2, s32 (**)(void *), 0x24)((void *)temp_17 + M2C_FIELD(temp_3_2, s16 *, 0x20)) != 0) {
                    sp20 = sp0;
                    temp_16 = M2C_FIELD(sp0, M2C_UNK **, 0);
                    temp_2_3 = M2C_FIELD(sp0, M2C_UNK ***, 4);
                    *temp_2_3 = temp_16;
                    M2C_FIELD(temp_16, M2C_UNK ***, 4) = temp_2_3;
                    if (sp0 != NULL) {
                        func_001395AC__0030E750(sp0, 0xC);
                    }
                    sp0 = temp_16;
                    sp10 = temp_16;
                    temp_2_4 = M2C_FIELD(temp_17, void **, 0xC);
                    M2C_FIELD(temp_2_4, void (**)(void *, M2C_UNK), 0xC)((void *)temp_17 + M2C_FIELD(temp_2_4, s16 *, 8), 3);
                } else {
                    goto block_8;
                }
            } else {
block_8:
                sp0 = M2C_FIELD(sp0, M2C_UNK **, 0);
            }
            temp_2_2 = M2C_FIELD(temp_4, M2C_UNK **, 4);
            sp10 = temp_2_2;
        } while (sp0 != temp_2_2);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0030DE68", func_0030E750);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 92/92 seeds, cover 0.97 */
/* m2c --context */
extern "C" void func_001395AC__0030E82C(void *, s32) __asm__("func_001395AC");
extern "C" void func_0030E82C(s32 arg0, s32 arg1) {
    M2C_UNK *sp0;
    M2C_UNK *sp10;
    M2C_UNK *sp20;
    M2C_UNK *sp30;
    M2C_UNK **temp_2_4;
    M2C_UNK *temp_16;
    M2C_UNK *temp_2;
    M2C_UNK *temp_2_2;
    M2C_UNK *temp_3;
    void *temp_17;
    void *temp_2_3;
    void *temp_2_5;
    void *temp_3_2;
    void *temp_4;

    temp_4 = arg0 + 0xC;
    temp_3 = *M2C_FIELD(temp_4, M2C_UNK **, 4);
    sp0 = temp_3;
    temp_2 = M2C_FIELD(temp_4, M2C_UNK **, 4);
    sp10 = temp_2;
    if (temp_3 != temp_2) {
        do {
            temp_17 = M2C_FIELD(sp0, void **, 8);
            if ((temp_17 != NULL) && (temp_3_2 = M2C_FIELD(temp_17, void **, 0xC), (M2C_FIELD(temp_3_2, s32 (**)(void *), 0x24)((void *)temp_17 + M2C_FIELD(temp_3_2, s16 *, 0x20)) != 0))) {
                temp_2_3 = M2C_FIELD(temp_17, void **, 0x10);
                if (temp_2_3 != NULL) {
                    if (M2C_FIELD(M2C_FIELD(temp_2_3, void **, 0x20), s32 *, 0x30) == arg1) {
                        sp30 = sp0;
                        goto block_10;
                    }
                    goto block_13;
                }
                sp20 = sp0;
block_10:
                temp_16 = M2C_FIELD(sp0, M2C_UNK **, 0);
                temp_2_4 = M2C_FIELD(sp0, M2C_UNK ***, 4);
                *temp_2_4 = temp_16;
                M2C_FIELD(temp_16, M2C_UNK ***, 4) = temp_2_4;
                if (sp0 != NULL) {
                    func_001395AC__0030E82C(sp0, 0xC);
                }
                sp0 = temp_16;
                sp10 = temp_16;
                temp_2_5 = M2C_FIELD(temp_17, void **, 0xC);
                M2C_FIELD(temp_2_5, void (**)(void *, M2C_UNK), 0xC)((void *)temp_17 + M2C_FIELD(temp_2_5, s16 *, 8), 3);
            } else {
block_13:
                sp0 = M2C_FIELD(sp0, M2C_UNK **, 0);
            }
            temp_2_2 = M2C_FIELD(temp_4, M2C_UNK **, 4);
            sp10 = temp_2_2;
        } while (sp0 != temp_2_2);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0030DE68", func_0030E82C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 83/83 seeds, cover 0.98 */
/* m2c --context */
extern "C" void func_001395AC__0030E938(void *, s32) __asm__("func_001395AC");
extern "C" s32 func_0030DDA8__0030E938(void *) __asm__("func_0030DDA8");
extern "C" s32 func_0058BF5C__0030E938(s32, s32) __asm__("func_0058BF5C");

extern "C" void func_0030E938(s32 arg0, s32 arg1) {
    M2C_UNK *sp0;
    M2C_UNK *sp10;
    M2C_UNK *sp20;
    M2C_UNK **temp_2_2;
    M2C_UNK *temp_16;
    M2C_UNK *temp_2;
    M2C_UNK *temp_2_4;
    M2C_UNK *temp_3;
    M2C_UNK *temp_3_3;
    void *temp_17;
    void *temp_2_3;
    void *temp_3_2;
    void *temp_4;

    temp_4 = arg0 + 0xC;
    temp_3 = *M2C_FIELD(temp_4, M2C_UNK **, 4);
    sp0 = temp_3;
    temp_2 = M2C_FIELD(temp_4, M2C_UNK **, 4);
    sp10 = temp_2;
    if (temp_3 != temp_2) {
loop_2:
        temp_17 = M2C_FIELD(sp0, void **, 8);
        if (temp_17 != NULL) {
            temp_3_2 = M2C_FIELD(temp_17, void **, 0xC);
            if ((M2C_FIELD(temp_3_2, s32 (**)(void *, s32), 0x24)((void *)temp_17 + M2C_FIELD(temp_3_2, s16 *, 0x20), arg1) != 0) && (M2C_FIELD(temp_17, s32 *, 0x10) != 0) && (func_0058BF5C__0030E938(func_0030DDA8__0030E938(temp_17), arg1) == 0)) {
                sp20 = sp0;
                temp_16 = M2C_FIELD(sp0, M2C_UNK **, 0);
                temp_2_2 = M2C_FIELD(sp0, M2C_UNK ***, 4);
                *temp_2_2 = temp_16;
                M2C_FIELD(temp_16, M2C_UNK ***, 4) = temp_2_2;
                if (sp0 != NULL) {
                    func_001395AC__0030E938(sp0, 0xC);
                }
                sp10 = temp_16;
                temp_2_3 = M2C_FIELD(temp_17, void **, 0xC);
                M2C_FIELD(temp_2_3, void (**)(void *, M2C_UNK), 0xC)((void *)temp_17 + M2C_FIELD(temp_2_3, s16 *, 8), 3);
                return;
            }
        }
        temp_3_3 = M2C_FIELD(sp0, M2C_UNK **, 0);
        sp0 = temp_3_3;
        temp_2_4 = M2C_FIELD(temp_4, M2C_UNK **, 4);
        sp10 = temp_2_4;
        if (temp_3_3 == temp_2_4) {

        } else {
            goto loop_2;
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0030DE68", func_0030E938);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 141/141 seeds, cover 0.97 */
/* ghidra */
struct code__0030EA38 {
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
extern "C" void func_001395AC__0030EA38(void *, s32) __asm__("func_001395AC");

extern "C" void func_0030EA38(u32 *param_1,s32 param_2) {
  u32 uVar1;
  u32 *puVar2;
  u32 *puVar3;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  u32* &puStack_50 = *(u32* *)(_frame + 0x0);
  
  if ((*param_1 & 8) == 0) {
    puStack_50 = *(u32 **)param_1[4];
    if (puStack_50 != (u32 *)param_1[4]) {
      do {
        uVar1 = puStack_50[2];
        (**(code__0030EA38 **)(*(int *)(uVar1 + 0xc) + 0x14))
                  (uVar1 + (int)*(short *)(*(int *)(uVar1 + 0xc) + 0x10),param_2);
        if ((*(int *)(uVar1 + 4) >> 0x1e & 1U) == 0) {
          puStack_50 = (u32 *)*puStack_50;
        }
        else {
          if (uVar1 != 0) {
            (**(code__0030EA38 **)(*(int *)(uVar1 + 0xc) + 0xc))
                      (uVar1 + (int)*(short *)(*(int *)(uVar1 + 0xc) + 8),3);
          }
          puVar2 = (u32 *)*puStack_50;
          puVar3 = (u32 *)puStack_50[1];
          *puVar3 = (u32)puVar2;
          puVar2[1] = (u32)puVar3;
          if (puStack_50 != (u32 *)0x0) {
            func_001395AC__0030EA38(puStack_50,0xc);
          }
          puStack_50 = puVar2;
        }
      } while (puStack_50 != (u32 *)param_1[4]);
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0030DE68", func_0030EA38);
#endif
