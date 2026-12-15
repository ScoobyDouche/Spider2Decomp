#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code__002B8100 {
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
extern "C" int D_005E2710__002B8100 __asm__("D_005E2710");
extern "C" void func_001C8BCC__002B8100(void *, s32, s32) __asm__("func_001C8BCC");
extern "C" void func_003017C8__002B8100(void *, s32) __asm__("func_003017C8");
extern "C" s32 * func_0030A308__002B8100() __asm__("func_0030A308");
extern "C" void func_0030C0D0__002B8100(void *, void *) __asm__("func_0030C0D0");
extern "C" void func_003108F0__002B8100(void *) __asm__("func_003108F0");
extern "C" void func_003B239C__002B8100(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__002B8100(void *, void *) __asm__("func_003B23C4");
extern "C" s32 func_0042FB9C__002B8100(u32, u32 *, u32, u32 *, s32, s32, s32) __asm__("func_0042FB9C");
extern "C" s32 func_00457AB0__002B8100(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__002B8100(s32, s32) __asm__("func_00457DD0");

extern "C" u8 D_006445F8__002B8100 __asm__("D_006445F8");
extern "C" u8 D_00643888__002B8100 __asm__("D_00643888");
extern "C" u8 D_00683FF0__002B8100 __asm__("D_00683FF0");
extern "C" u8 D_00644618__002B8100 __asm__("D_00644618");
struct func_002B8100_GV1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual s32 f(s32); };
struct func_002B8100_GV2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void f(s32, s32); };
struct func_002B8100_GV3 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void f(s32, s32); };
extern "C" void func_002B8100(int param_1, s32 parg1, s32 parg2) {
  int *piVar1;
  u32 uVar2;
  u8 *puVar3;
  s32 lVar4;
  s32 lVar5;
  int iVar6;
  s32 lVar7;
  u8 _frame[0xA0] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_a0)[32] = *(u8 (*)[32])(_frame + 0x0);
  u8 (&auStack_80)[16] = *(u8 (*)[16])(_frame + 0x20);
  u8 (&auStack_70)[16] = *(u8 (*)[16])(_frame + 0x30);
  u8 (&auStack_60)[16] = *(u8 (*)[16])(_frame + 0x40);
  
  func_001C8BCC__002B8100((void *)param_1, (s32)parg1, (s32)parg2);
  *(u32 *)(param_1 + 0xcc) = 0;
  *(u32 *)(param_1 + 0xd8) = 0;
  *(u32 *)(param_1 + 0xe4) = 0;
  *(u8 *)(param_1 + 0xf1) = 0;
  *(u8 *)(param_1 + 0xf0) = 0;
  *(u8 *)(param_1 + 200) = 0;
  func_003017C8__002B8100((void *)(param_1 + 0x98),9);
  *(u8 *)(param_1 + 0x94) = 0;
  func_003017C8__002B8100((void *)(param_1 + 100),7);
  piVar1 = (int *)(**(code__002B8100 **)(*(int *)(param_1 + 0x10) + 100))
                            (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x60));
  uVar2 = ((func_002B8100_GV1 *)(piVar1))->f(7);
  *(u32 *)(param_1 + 0x58) = uVar2;
  puVar3 = (u8 *)func_0030A308__002B8100();
  func_003B239C__002B8100(auStack_a0);
  if (puVar3 != auStack_a0) {
    func_003B23C4__002B8100(auStack_a0,puVar3);
  }
  lVar7 = (s32)(int)auStack_80;
  iVar6 = D_005E2710__002B8100 + 0xa8;
  func_00457AB0__002B8100(lVar7,((s32)&D_006445F8__002B8100),-1);
  lVar5 = (s32)(int)auStack_70;
  func_00457AB0__002B8100(lVar5,((s32)&D_00643888__002B8100),-1);
  lVar4 = func_0042FB9C__002B8100(iVar6,lVar7,auStack_a0,((s32)&D_00683FF0__002B8100),lVar5,1,0);
  func_00457DD0__002B8100(lVar5,2);
  func_00457DD0__002B8100(lVar7,2);
  if (lVar4 == 0) {
    *(u32 *)(param_1 + 0x5c) = 0;
  }
  else {
    piVar1 = (int *)lVar4;
    *(int *)(param_1 + 0x5c) = piVar1[0xe];
    ((func_002B8100_GV2 *)(piVar1))->f(0, 0);
    func_0030C0D0__002B8100(lVar4,0);
    func_003108F0__002B8100(piVar1);
  }
  puVar3 = (u8 *)func_0030A308__002B8100();
  func_003B239C__002B8100(auStack_a0);
  if (puVar3 != auStack_a0) {
    func_003B23C4__002B8100(auStack_a0,puVar3);
  }
  iVar6 = D_005E2710__002B8100 + 0xa8;
  func_00457AB0__002B8100(lVar7,((s32)&D_00644618__002B8100),-1);
  lVar5 = (s32)(int)auStack_60;
  func_00457AB0__002B8100(lVar5,((s32)&D_00643888__002B8100),-1);
  lVar4 = func_0042FB9C__002B8100(iVar6,lVar7,auStack_a0,((s32)&D_00683FF0__002B8100),lVar5,1,0);
  func_00457DD0__002B8100(lVar5,2);
  func_00457DD0__002B8100(lVar7,2);
  if (lVar4 == 0) {
    *(u32 *)(param_1 + 0x60) = 0;
  }
  else {
    piVar1 = (int *)lVar4;
    *(int *)(param_1 + 0x60) = piVar1[0xe];
    ((func_002B8100_GV3 *)(piVar1))->f(0, 0);
    func_0030C0D0__002B8100(lVar4,0);
    func_003108F0__002B8100(piVar1);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002B8100", func_002B8100);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 104/104 seeds, cover 0.85 */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code_002B83A4 {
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
extern "C" int D_005E20C0__002B83A4 __asm__("D_005E20C0");
extern "C" void func_001750D4__002B83A4(void *) __asm__("func_001750D4");
extern "C" void * func_002BA624__002B83A4(void *) __asm__("func_002BA624");
extern "C" void func_002BA650__002B83A4(void *) __asm__("func_002BA650");
extern "C" void func_003B239C__002B83A4(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__002B83A4(void *, void *) __asm__("func_003B23C4");

extern "C" void func_002B83A4(void *param_1,void *param_2) {
  int iVar1;
  void *pvVar2;
  int *piVar3;
  u8 _frame[0x90] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_90)[32] = *(u8 (*)[32])(_frame + 0x0);
  u32 &uStack_70 = *(u32 *)(_frame + 0x20);
  u32 &uStack_6c = *(u32 *)(_frame + 0x24);
  u32 &uStack_68 = *(u32 *)(_frame + 0x28);
  u32 &uStack_64 = *(u32 *)(_frame + 0x2C);
  u32 &uStack_60 = *(u32 *)(_frame + 0x30);
  u32 &uStack_5c = *(u32 *)(_frame + 0x34);
  u32 &uStack_58 = *(u32 *)(_frame + 0x38);
  u32 &uStack_54 = *(u32 *)(_frame + 0x3C);
  u32 &uStack_50 = *(u32 *)(_frame + 0x40);
  u32 &uStack_4c = *(u32 *)(_frame + 0x44);
  u32 &uStack_48 = *(u32 *)(_frame + 0x48);
  int &iStack_44 = *(int *)(_frame + 0x4C);
  u32 &uStack_40 = *(u32 *)(_frame + 0x50);
  u32 &uStack_3c = *(u32 *)(_frame + 0x54);
  char &cStack_38 = *(char *)(_frame + 0x58);
  char &cStack_37 = *(char *)(_frame + 0x59);
  char &cStack_36 = *(char *)(_frame + 0x5A);
  char &cStack_35 = *(char *)(_frame + 0x5B);
  
  iVar1 = (**(code_002B83A4 **)(*(int *)param_1 + 0x224))
                    ((int)param_1 + (int)*(short *)(*(int *)param_1 + 0x220));
  func_003B239C__002B83A4(auStack_90);
  cStack_38 = '\0';
  cStack_37 = '\0';
  cStack_36 = '\0';
  cStack_35 = '\0';
  iStack_44 = *(int *)(iVar1 + 0x9c);
  uStack_70 = *(u32 *)(iVar1 + 0x70);
  uStack_6c = *(u32 *)(iVar1 + 0x74);
  uStack_68 = *(u32 *)(iVar1 + 0x78);
  uStack_64 = *(u32 *)(iVar1 + 0x7c);
  uStack_60 = *(u32 *)(iVar1 + 0x80);
  uStack_5c = *(u32 *)(iVar1 + 0x84);
  uStack_58 = *(u32 *)(iVar1 + 0x88);
  uStack_54 = *(u32 *)(iVar1 + 0x8c);
  uStack_50 = *(u32 *)(iVar1 + 0x90);
  uStack_4c = *(u32 *)(iVar1 + 0x94);
  uStack_48 = *(u32 *)(iVar1 + 0x98);
  uStack_40 = *(u32 *)(iVar1 + 0xa0);
  uStack_3c = *(u32 *)(iVar1 + 0xa4);
  if (*(char *)(iVar1 + 0xa8) != '\0') {
    cStack_38 = *(char *)(iVar1 + 0xa8);
  }
  if (*(char *)(iVar1 + 0xa9) != '\0') {
    cStack_37 = *(char *)(iVar1 + 0xa9);
  }
  if (*(char *)(iVar1 + 0xaa) != '\0') {
    cStack_36 = *(char *)(iVar1 + 0xaa);
  }
  if (*(char *)(iVar1 + 0xab) != '\0') {
    cStack_35 = *(char *)(iVar1 + 0xab);
  }
  if ((u8 *)(iVar1 + 0x50) != auStack_90) {
    func_003B23C4__002B83A4(auStack_90,(u8 *)(iVar1 + 0x50));
  }
  pvVar2 = func_002BA624__002B83A4(param_2);
  iVar1 = *(int *)((int)pvVar2 + 4);
  if ((float)iVar1 <= 0.0f) {
    iVar1 = (**(code_002B83A4 **)(*(int *)param_1 + 0x224))
                      ((int)param_1 + (int)*(short *)(*(int *)param_1 + 0x220));
    *(u32 *)(iVar1 + 0x9c) = 0;
    iVar1 = (**(code_002B83A4 **)(*(int *)param_1 + 0x224))
                      ((int)param_1 + (int)*(short *)(*(int *)param_1 + 0x220));
    *(u8 *)(iVar1 + 0xab) = 0;
    *(u8 *)(iVar1 + 0xaa) = 1;
  }
  else if (iVar1 < iStack_44) {
    *(u32 *)((int)pvVar2 + 4) = 0;
  }
  else {
    *(int *)((int)pvVar2 + 4) = iVar1 - iStack_44;
  }
  iVar1 = (**(code_002B83A4 **)(*(int *)param_1 + 0x224))
                    ((int)param_1 + (int)*(short *)(*(int *)param_1 + 0x220));
  if ((float)*(int *)(iVar1 + 0x178) <= 0.0f) {
    func_002BA650__002B83A4(param_2);
    iVar1 = *(int *)((int)pvVar2 + 4);
  }
  else {
    iVar1 = *(int *)((int)pvVar2 + 4);
  }
  if ((float)iVar1 <= 0.0f) {
    iVar1 = *(int *)(*(int *)(D_005E20C0__002B83A4 + 0x14) + 4);
    (**(code_002B83A4 **)(iVar1 + 0x34))(*(int *)(D_005E20C0__002B83A4 + 0x14) + (int)*(short *)(iVar1 + 0x30),0);
    func_002BA650__002B83A4(param_2);
    piVar3 = (int *)(**(code_002B83A4 **)(*(int *)((int)param_2 + 0x10) + 0x6c))
                              ((int)param_2 + (int)*(short *)(*(int *)((int)param_2 + 0x10) + 0x68))
    ;
    (**(code_002B83A4 **)(*piVar3 + 0x3e4))((int)piVar3 + (int)*(short *)(*piVar3 + 0x3e0),1,1);
    func_001750D4__002B83A4((void *)0x0);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002B8100", func_002B83A4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 48/48 seeds, cover 0.88 */
extern "C" void func_002B88A4__002B8618(void *) __asm__("func_002B88A4");
extern "C" void func_002FA2C4__002B8618(void *, s32, M2C_UNK, s32) __asm__("func_002FA2C4");
extern "C" void func_00312998__002B8618(void **) __asm__("func_00312998");

extern "C" void func_002B8618(void *arg0, void *arg1, void **arg2, s32 arg3, s32 arg4, s32 arg5, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3, f32 fparg4) {
    s32 temp_16;
    s32 temp_16_2;
    s32 var_2;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_5;
    void *temp_5_2;
    void *var_16;

    if (arg3 == 1) {
        goto block_11;
    }
    if (arg3 >= 2) {
        goto block_6;
    }
    if (arg3 != 0) {
        goto block_4;
    }
    var_2 = M2C_FIELD(arg1, s32 *, 0xF0);
    goto block_10;
block_4:
    goto block_20;
block_6:
    if (arg3 != 2) {
        goto block_8;
    }
    goto block_16;
block_8:
    goto block_20;
block_10:
    var_16 = arg1 + 0xF0;
    goto block_12;
block_11:
    var_2 = M2C_FIELD(arg1, s32 *, 0xB8);
    var_16 = arg1 + 0xB8;
block_12:
    if ((var_2 ^ 3) == 0) {
        goto block_20;
    }
    if ((M2C_FIELD(arg1, s32 *, 0x128) ^ 3) == 0) {
        goto block_20;
    }
    temp_3 = *arg2;
    if (M2C_FIELD(temp_3, s32 (**)(void *), 0x21C)((void *)arg2 + M2C_FIELD(temp_3, s16 *, 0x218)) != 0) {
        goto block_20;
    }
    temp_16 = arg4 + M2C_FIELD(var_16, s32 *, 4) + M2C_FIELD((arg1 + 0x128), s32 *, 4);
    func_00312998__002B8618(arg2);
    temp_3_2 = *arg2;
    func_002FA2C4__002B8618(M2C_FIELD(temp_3_2, void *(**)(...), 0x224)((void *)arg2 + M2C_FIELD(temp_3_2, s16 *, 0x220)), temp_16, 0, (s32)arg3);
    goto block_20;
block_16:
    if ((M2C_FIELD(arg1, s32 *, 0xF0) ^ 3) == 0) {
        goto block_20;
    }
    if ((M2C_FIELD(arg1, s32 *, 0xB8) ^ 3) == 0) {
        goto block_20;
    }
    temp_3_3 = *arg2;
    if (M2C_FIELD(temp_3_3, s32 (**)(void *), 0x21C)((void *)arg2 + M2C_FIELD(temp_3_3, s16 *, 0x218)) != 0) {
        goto block_20;
    }
    temp_16_2 = arg4 + M2C_FIELD((arg1 + 0xF0), s32 *, 4) + M2C_FIELD((arg1 + 0xB8), s32 *, 4);
    func_00312998__002B8618(arg2);
    temp_3_4 = *arg2;
    func_002FA2C4__002B8618(M2C_FIELD(temp_3_4, void *(**)(...), 0x224)((void *)arg2 + M2C_FIELD(temp_3_4, s16 *, 0x220)), temp_16_2, 0, (s32)arg3);
block_20:
    temp_3_5 = *arg2;
    if (M2C_FIELD(temp_3_5, s32 (**)(void *), 0x21C)((void *)arg2 + M2C_FIELD(temp_3_5, s16 *, 0x218)) == 0) {
        goto block_22;
    }
    temp_3_6 = *arg2;
    temp_2 = M2C_FIELD(temp_3_6, void *(**)(...), 0x224)((void *)arg2 + M2C_FIELD(temp_3_6, s16 *, 0x220));
    M2C_FIELD(temp_2, u16 *, 0x1AE) = (u16) (M2C_FIELD(temp_2, u16 *, 0x1AE) | 0x40);
    temp_5 = *arg2;
    temp_2_2 = M2C_FIELD(temp_5, void *(**)(void *, void *), 0x224)((void *)arg2 + M2C_FIELD(temp_5, s16 *, 0x220), temp_5);
    M2C_FIELD(temp_2_2, u16 *, 0x1AE) = (u16) (M2C_FIELD(temp_2_2, u16 *, 0x1AE) | 0x800);
    temp_5_2 = *arg2;
    temp_2_3 = M2C_FIELD(temp_5_2, void *(**)(void *, void *), 0x224)((void *)arg2 + M2C_FIELD(temp_5_2, s16 *, 0x220), temp_5_2);
    M2C_FIELD(temp_2_3, u16 *, 0x1AE) = (u16) (M2C_FIELD(temp_2_3, u16 *, 0x1AE) | 0x80);
block_22:
    M2C_FIELD(arg0, s32 *, 0) = arg3;
    M2C_FIELD(arg0, s32 *, 4) = arg4;
    M2C_FIELD(arg0, f32 *, 8) = fparg0;
    M2C_FIELD(arg0, s32 *, 0xC) = arg5;
    M2C_FIELD(arg0, f32 *, 0x10) = fparg1;
    M2C_FIELD(arg0, f32 *, 0x14) = fparg2;
    M2C_FIELD(arg0, f32 *, 0x18) = fparg3;
    M2C_FIELD(arg0, f32 *, 0x1C) = (f32) (2.0f * fparg4);
    M2C_FIELD(arg0, s8 *, 0x2D) = 0;
    func_002B88A4__002B8618(arg0);
    M2C_FIELD(arg0, void **, 0x34) = arg1;
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002B8100", func_002B8618);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/002B8100", D_00644638);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0037F6D0__002B88A4(void *, s32) __asm__("func_0037F6D0");
extern "C" s32 func_0058E6C8__002B88A4() __asm__("func_0058E6C8");
extern "C" void *D_005E20C0__002B88A4 __asm__("D_005E20C0");

extern "C" void func_002B88A4(void *arg0) {
    f32 temp_f0;

    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    temp_f0 = ((f32) func_0058E6C8__002B88A4() * 9.313226e-10f) - 1.0f;
    M2C_FIELD(arg0, s32 *, 0x28) = (s32) M2C_FIELD(arg0, s32 *, 0xC);
    M2C_FIELD(arg0, f32 *, 0x24) = (f32) (M2C_FIELD(arg0, f32 *, 0x10) + ((temp_f0 * 0.5f) + 0.5f));
    func_0037F6D0__002B88A4(M2C_FIELD(D_005E20C0__002B88A4, void **, 0x14), M2C_FIELD(arg0, s32 *, 0x30));
    M2C_FIELD(arg0, s8 *, 0x2D) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002B8100", func_002B88A4);
#endif
