#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 406/406 seeds, cover 1.00 */
/* ghidra */
struct code_00375A9C {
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
extern "C" float D_00655264__00375A9C __asm__("D_00655264");
extern "C" int D_005E20D0__00375A9C __asm__("D_005E20D0");
extern "C" s32 func_003475AC__00375A9C(s32, u32) __asm__("func_003475AC");
extern "C" s32 func_0034A930__00375A9C(int, s32) __asm__("func_0034A930");
extern "C" void func_00375730__00375A9C(int, u32) __asm__("func_00375730");
extern "C" s32 func_003C7F50__00375A9C(s32, s32) __asm__("func_003C7F50");
extern "C" s32 func_00457D84__00375A9C(s32, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00457D84");
extern "C" void func_00457DD0__00375A9C(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_00458394__00375A9C(s32, s32, s32) __asm__("func_00458394");

extern "C" u8 D_006551E0__00375A9C __asm__("D_006551E0");
extern "C" u8 D_006551F0__00375A9C __asm__("D_006551F0");
extern "C" u8 D_00655208__00375A9C __asm__("D_00655208");
extern "C" u8 D_00655218__00375A9C __asm__("D_00655218");
extern "C" u8 D_00655228__00375A9C __asm__("D_00655228");
extern "C" u8 D_00651D58__00375A9C __asm__("D_00651D58");
extern "C" u8 D_00655240__00375A9C __asm__("D_00655240");
extern "C" u8 D_00655250__00375A9C __asm__("D_00655250");
extern "C" void func_00375A9C(s32 param_1,s32 param_2) {
  short sVar1;
  bool bVar2;
  u32 uVar3;
  int iVar4;
  s32 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  u8 _frame[0x70] __attribute__((aligned(16)));   /* the original frame */
  u32 (&auStack_70)[4] = *(u32 (*)[4])(_frame + 0x0);
  u8 (&auStack_60)[16] = *(u8 (*)[16])(_frame + 0x10);
  u32 &uStack_50 = *(u32 *)(_frame + 0x20);
  
  uVar3 = func_0034A930__00375A9C(param_2,((s32)&D_006551E0__00375A9C));
  iVar7 = (int)param_1;
  *(u32 *)(iVar7 + 8) = uVar3;
  uVar3 = func_0034A930__00375A9C(param_2,((s32)&D_006551F0__00375A9C));
  *(u32 *)(iVar7 + 0xc) = uVar3;
  uVar3 = func_0034A930__00375A9C(param_2,((s32)&D_00655208__00375A9C));
  *(u32 *)(iVar7 + 0x10) = uVar3;
  uVar3 = func_0034A930__00375A9C(param_2,((s32)&D_00655218__00375A9C));
  *(u32 *)(iVar7 + 0x18) = uVar3;
  uVar3 = func_0034A930__00375A9C(param_2,((s32)&D_00655228__00375A9C));
  *(u32 *)(iVar7 + 0x2c) = uVar3;
  uVar5 = func_003C7F50__00375A9C(0x10,0x80);
  iVar4 = func_003475AC__00375A9C(uVar5,((s32)&D_00651D58__00375A9C));
  *(int *)(iVar7 + 0x14) = iVar4;
  (**(code_00375A9C **)(*(int *)(iVar4 + 0x4c) + 0x74))
            (iVar4 + *(short *)(*(int *)(iVar4 + 0x4c) + 0x70),*(u32 *)(iVar7 + 0x10));
  iVar4 = *(int *)(*(int *)(iVar7 + 0x14) + 0x4c);
  uStack_50 = 0xffcd9aa4;
  (**(code_00375A9C **)(iVar4 + 0xf4))(*(int *)(iVar7 + 0x14) + (int)*(short *)(iVar4 + 0xf0),0xffcd9aa4);
  iVar4 = *(int *)(iVar7 + 0x14);
  iVar8 = *(int *)(iVar4 + 0x4c);
  sVar1 = *(short *)(iVar8 + 0x110);
  fVar9 = (float)(**(code_00375A9C **)(iVar8 + 0x14c))(iVar4 + *(short *)(iVar8 + 0x148));
  (**(code_00375A9C **)(iVar8 + 0x114))(fVar9 + D_00655264__00375A9C,iVar4 + sVar1);
  iVar4 = 1;
  iVar8 = 0;
  while( true ) {
    iVar6 = iVar4;
    func_00457D84__00375A9C(auStack_60,iVar6, (s32)0, (s32)0, (s32)0, (s32)0, (s32)0, (s32)0);
    func_00458394__00375A9C(auStack_70,((s32)&D_00655240__00375A9C),auStack_60);
    uVar3 = func_0034A930__00375A9C(param_2,auStack_70[0]);
    *(u32 *)(iVar7 + 0x1c + iVar8 * 4) = uVar3;
    func_00457DD0__00375A9C(auStack_70,2);
    func_00457DD0__00375A9C(auStack_60,2);
    if (2 < iVar6) break;
    iVar4 = iVar6 + 1;
    iVar8 = iVar6;
  }
  iVar4 = func_0034A930__00375A9C(param_2,((s32)&D_00655250__00375A9C));
  *(int *)(iVar7 + 0x28) = iVar4;
  (**(code_00375A9C **)(*(int *)(iVar4 + 0x4c) + 0x9c))(iVar4 + *(short *)(*(int *)(iVar4 + 0x4c) + 0x98),0);
  bVar2 = false;
  if (((*(int *)(iVar7 + 0x1c) != D_005E20D0__00375A9C) && (*(int *)(iVar7 + 0x20) != D_005E20D0__00375A9C)) &&
     (*(int *)(iVar7 + 0x24) != D_005E20D0__00375A9C)) {
    bVar2 = *(int *)(iVar7 + 0x28) != D_005E20D0__00375A9C;
  }
  if (bVar2) {
    *(u8 *)(iVar7 + 0xa2) = 1;
  }
  else {
    *(u8 *)(iVar7 + 0xa2) = 0;
  }
  if (*(char *)(iVar7 + 0xa2) != '\0') {
    iVar4 = *(int *)(*(int *)(iVar7 + 0x1c) + 0x4c);
    (**(code_00375A9C **)(iVar4 + 0xf4))
              (*(int *)(iVar7 + 0x1c) + (int)*(short *)(iVar4 + 0xf0),*(u32 *)(iVar7 + 0x80))
    ;
    iVar4 = *(int *)(*(int *)(iVar7 + 0x20) + 0x4c);
    (**(code_00375A9C **)(iVar4 + 0xf4))
              (*(int *)(iVar7 + 0x20) + (int)*(short *)(iVar4 + 0xf0),*(u32 *)(iVar7 + 0x84))
    ;
    iVar4 = *(int *)(*(int *)(iVar7 + 0x24) + 0x4c);
    (**(code_00375A9C **)(iVar4 + 0xf4))
              (*(int *)(iVar7 + 0x24) + (int)*(short *)(iVar4 + 0xf0),*(u32 *)(iVar7 + 0x88))
    ;
    iVar4 = *(int *)(*(int *)(iVar7 + 0x28) + 0x4c);
    (**(code_00375A9C **)(iVar4 + 0xf4))
              (*(int *)(iVar7 + 0x28) + (int)*(short *)(iVar4 + 0xf0),*(u32 *)(iVar7 + 0x8c))
    ;
  }
  *(u8 *)(iVar7 + 0xa3) = 1;
  func_00375730__00375A9C(param_1,0);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00375A9C", func_00375A9C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 481/481 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00375D88(void *arg0, f32 fparg0) {
    s32 var_18;
    void **var_17;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_3;
    void *temp_3_2;
    void *temp_6;
    void *temp_6_2;
    void *temp_6_3;
    void *temp_6_4;
    void *temp_6_5;
    void *temp_6_6;
    void *temp_6_7;
    void *temp_6_8;

    var_17 = arg0 + 0x1C;
    var_18 = 2;
    temp_6 = M2C_FIELD(arg0, void **, 8);
    temp_3 = M2C_FIELD(temp_6, void **, 0x4C);
    M2C_FIELD(temp_3, M2C_UNK (**)(void *, M2C_UNK, void *, f32, f32, f32), 0xC4)((void *)temp_6 + M2C_FIELD(temp_3, s16 *, 0xC0), 1, temp_6, M2C_FIELD(arg0, f32 *, 0x50), M2C_FIELD(arg0, f32 *, 0x54), fparg0);
    temp_6_2 = M2C_FIELD(arg0, void **, 0xC);
    temp_2 = M2C_FIELD(temp_6_2, void **, 0x4C);
    M2C_FIELD(temp_2, M2C_UNK (**)(void *, M2C_UNK, void *, f32, f32, f32), 0xC4)((void *)temp_6_2 + M2C_FIELD(temp_2, s16 *, 0xC0), 1, temp_6_2, M2C_FIELD(arg0, f32 *, 0x50), M2C_FIELD(arg0, f32 *, 0x54), fparg0);
    temp_6_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_2 = M2C_FIELD(temp_6_3, void **, 0x4C);
    M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, M2C_UNK, void *, f32, f32, f32), 0xC4)((void *)temp_6_3 + M2C_FIELD(temp_2_2, s16 *, 0xC0), 1, temp_6_3, M2C_FIELD(arg0, f32 *, 0x50), M2C_FIELD(arg0, f32 *, 0x54), fparg0);
    temp_6_4 = M2C_FIELD(arg0, void **, 0x14);
    temp_2_3 = M2C_FIELD(temp_6_4, void **, 0x4C);
    M2C_FIELD(temp_2_3, M2C_UNK (**)(void *, M2C_UNK, void *, f32, f32, f32), 0xC4)((void *)temp_6_4 + M2C_FIELD(temp_2_3, s16 *, 0xC0), 1, temp_6_4, M2C_FIELD(arg0, f32 *, 0x50), M2C_FIELD(arg0, f32 *, 0x54), fparg0);
    temp_6_5 = M2C_FIELD(arg0, void **, 0x18);
    temp_2_4 = M2C_FIELD(temp_6_5, void **, 0x4C);
    M2C_FIELD(temp_2_4, M2C_UNK (**)(void *, M2C_UNK, void *, f32, f32, f32), 0xC4)((void *)temp_6_5 + M2C_FIELD(temp_2_4, s16 *, 0xC0), 1, temp_6_5, M2C_FIELD(arg0, f32 *, 0x50), M2C_FIELD(arg0, f32 *, 0x54), fparg0);
    do {
        temp_6_6 = *var_17;
        temp_3_2 = M2C_FIELD(temp_6_6, void **, 0x4C);
        var_17 += 1;
        var_18 -= 1;
        M2C_FIELD(temp_3_2, M2C_UNK (**)(void *, M2C_UNK, void *, f32, f32, f32), 0xC4)((void *)temp_6_6 + M2C_FIELD(temp_3_2, s16 *, 0xC0), 1, temp_6_6, M2C_FIELD(arg0, f32 *, 0x50), M2C_FIELD(arg0, f32 *, 0x54), fparg0);
    } while (var_18 >= 0);
    temp_6_7 = M2C_FIELD(arg0, void **, 0x28);
    temp_2_5 = M2C_FIELD(temp_6_7, void **, 0x4C);
    M2C_FIELD(temp_2_5, M2C_UNK (**)(void *, M2C_UNK, void *, f32, f32, f32), 0xC4)((void *)temp_6_7 + M2C_FIELD(temp_2_5, s16 *, 0xC0), 1, temp_6_7, M2C_FIELD(arg0, f32 *, 0x50), M2C_FIELD(arg0, f32 *, 0x54), fparg0);
    temp_6_8 = M2C_FIELD(arg0, void **, 0x2C);
    temp_2_6 = M2C_FIELD(temp_6_8, void **, 0x4C);
    M2C_FIELD(temp_2_6, M2C_UNK (**)(void *, M2C_UNK, void *, f32, f32, f32), 0xC4)((void *)temp_6_8 + M2C_FIELD(temp_2_6, s16 *, 0xC0), 1, temp_6_8, M2C_FIELD(arg0, f32 *, 0x50), M2C_FIELD(arg0, f32 *, 0x54), fparg0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00375A9C", func_00375D88);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 96/96 seeds, cover 1.00 */
/* ghidra */
struct code__00375F1C {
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

extern "C" void func_00375F1C(int param_1,u32 *param_2) {
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_40 = *(u32 *)(_frame + 0x0);
  u32 &uStack_3c = *(u32 *)(_frame + 0x4);
  
  piVar3 = (int *)(param_1 + 0x1c);
  iVar4 = 2;
  uStack_40 = *param_2;
  uStack_3c = param_2[1];
  iVar1 = *(int *)(*(int *)(param_1 + 8) + 0x4c);
  (**(code__00375F1C **)(iVar1 + 0x18c))(*(int *)(param_1 + 8) + (int)*(short *)(iVar1 + 0x188),&uStack_40);
  uStack_40 = *param_2;
  uStack_3c = param_2[1];
  iVar1 = *(int *)(*(int *)(param_1 + 0xc) + 0x4c);
  (**(code__00375F1C **)(iVar1 + 0x18c))(*(int *)(param_1 + 0xc) + (int)*(short *)(iVar1 + 0x188),&uStack_40);
  uStack_40 = *param_2;
  uStack_3c = param_2[1];
  iVar1 = *(int *)(*(int *)(param_1 + 0x10) + 0x4c);
  (**(code__00375F1C **)(iVar1 + 0x18c))(*(int *)(param_1 + 0x10) + (int)*(short *)(iVar1 + 0x188),&uStack_40)
  ;
  uStack_40 = *param_2;
  uStack_3c = param_2[1];
  iVar1 = *(int *)(*(int *)(param_1 + 0x14) + 0x4c);
  (**(code__00375F1C **)(iVar1 + 0x18c))(*(int *)(param_1 + 0x14) + (int)*(short *)(iVar1 + 0x188),&uStack_40)
  ;
  uStack_40 = *param_2;
  uStack_3c = param_2[1];
  iVar1 = *(int *)(*(int *)(param_1 + 0x18) + 0x4c);
  (**(code__00375F1C **)(iVar1 + 0x18c))(*(int *)(param_1 + 0x18) + (int)*(short *)(iVar1 + 0x188),&uStack_40)
  ;
  uStack_40 = *param_2;
  do {
    uStack_3c = param_2[1];
    iVar4 = iVar4 + -1;
    iVar1 = *piVar3;
    iVar2 = *(int *)(iVar1 + 0x4c);
    piVar3 = piVar3 + 1;
    (**(code__00375F1C **)(iVar2 + 0x18c))(iVar1 + *(short *)(iVar2 + 0x188),&uStack_40);
    uStack_40 = *param_2;
  } while (-1 < iVar4);
  uStack_3c = param_2[1];
  iVar1 = *(int *)(*(int *)(param_1 + 0x28) + 0x4c);
  (**(code__00375F1C **)(iVar1 + 0x18c))(*(int *)(param_1 + 0x28) + (int)*(short *)(iVar1 + 0x188),&uStack_40)
  ;
  uStack_3c = param_2[1];
  uStack_40 = *param_2;
  iVar1 = *(int *)(*(int *)(param_1 + 0x2c) + 0x4c);
  (**(code__00375F1C **)(iVar1 + 0x18c))(*(int *)(param_1 + 0x2c) + (int)*(short *)(iVar1 + 0x188),&uStack_40)
  ;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00375A9C", func_00375F1C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 173/173 seeds, cover 1.00 */
/* ghidra */
struct code__003760CC {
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

extern "C" void func_003760CC(int param_1,s32 param_2,s32 param_3) {
  int iVar1;
  
  if ((*(char *)(param_1 + 0xa2) != '\0') &&
     (((param_3 != 0 || ((param_2 != 0 && (*(char *)(param_1 + 0xa3) == '\0')))) ||
      ((*(char *)(param_1 + 0xa3) != '\0' && (param_2 == 0)))))) {
    if (param_2 == 0) {
      *(u8 *)(param_1 + 0xa3) = 0;
    }
    else {
      *(u8 *)(param_1 + 0xa3) = 1;
    }
    iVar1 = *(int *)(param_1 + 0x1c);
    if (*(char *)(param_1 + 0xa3) == '\0') {
      (**(code__003760CC **)(*(int *)(iVar1 + 0x4c) + 0xf4))
                (iVar1 + *(short *)(*(int *)(iVar1 + 0x4c) + 0xf0),*(u32 *)(param_1 + 0x90));
      iVar1 = *(int *)(*(int *)(param_1 + 0x20) + 0x4c);
      (**(code__003760CC **)(iVar1 + 0xf4))
                (*(int *)(param_1 + 0x20) + (int)*(short *)(iVar1 + 0xf0),
                 *(u32 *)(param_1 + 0x94));
      iVar1 = *(int *)(*(int *)(param_1 + 0x24) + 0x4c);
      (**(code__003760CC **)(iVar1 + 0xf4))
                (*(int *)(param_1 + 0x24) + (int)*(short *)(iVar1 + 0xf0),
                 *(u32 *)(param_1 + 0x98));
      iVar1 = *(int *)(*(int *)(param_1 + 0x28) + 0x4c);
      (**(code__003760CC **)(iVar1 + 0xf4))
                (*(int *)(param_1 + 0x28) + (int)*(short *)(iVar1 + 0xf0),
                 *(u32 *)(param_1 + 0x9c));
    }
    else {
      (**(code__003760CC **)(*(int *)(iVar1 + 0x4c) + 0xf4))
                (iVar1 + *(short *)(*(int *)(iVar1 + 0x4c) + 0xf0),*(u32 *)(param_1 + 0x80));
      iVar1 = *(int *)(*(int *)(param_1 + 0x20) + 0x4c);
      (**(code__003760CC **)(iVar1 + 0xf4))
                (*(int *)(param_1 + 0x20) + (int)*(short *)(iVar1 + 0xf0),
                 *(u32 *)(param_1 + 0x84));
      iVar1 = *(int *)(*(int *)(param_1 + 0x24) + 0x4c);
      (**(code__003760CC **)(iVar1 + 0xf4))
                (*(int *)(param_1 + 0x24) + (int)*(short *)(iVar1 + 0xf0),
                 *(u32 *)(param_1 + 0x88));
      iVar1 = *(int *)(*(int *)(param_1 + 0x28) + 0x4c);
      (**(code__003760CC **)(iVar1 + 0xf4))
                (*(int *)(param_1 + 0x28) + (int)*(short *)(iVar1 + 0xf0),
                 *(u32 *)(param_1 + 0x8c));
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00375A9C", func_003760CC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00376220(void *arg0, s32 arg1) {
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;

    temp_2 = M2C_FIELD(arg0, void **, 0x4C);
    M2C_FIELD(temp_2, void (**)(void *, s32), 0x9C)(arg0 + M2C_FIELD(temp_2, s16 *, 0x98), arg1 != 2);
    if (arg1 == 1) {
        goto block_4;
    }
    if (arg1 == 3) {
        goto block_3;
    }
    temp_2_2 = M2C_FIELD(arg0, void **, 0x4C);
    goto block_5;
block_3:
block_4:
    temp_2_3 = M2C_FIELD(arg0, void **, 0x4C);
    M2C_FIELD(temp_2_3, void (**)(void *, f32), 0x104)(arg0 + M2C_FIELD(temp_2_3, s16 *, 0x100), 0.5f);
    return;
block_5:
    M2C_FIELD(temp_2_2, void (**)(void *, f32), 0x104)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x100), 1.0f);
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00375A9C", func_00376220);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 82/82 seeds, cover 1.00 */
/* ghidra */
struct code__003762C0 {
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

extern "C" int func_003762C0(int param_1) {
  int iVar1;
  int iVar2;
  
  if (param_1 == 5) {
    return 5;
  }
  iVar2 = param_1 + 1;
  iVar1 = param_1 + 4;
  if (-1 < iVar2) {
    iVar1 = iVar2;
  }
  return iVar2 + (iVar1 >> 2) * -4;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00375A9C", func_003762C0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" M2C_UNK D_00656D18__003762F4 __asm__("D_00656D18");

extern "C" s32 *func_003762F4(void *arg0) {
    s32 *var_2_2;
    s32 *var_3_2;
    s32 var_2;
    s32 var_3;
    s32 var_5;

    M2C_FIELD(arg0, s8 *, 0) = 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_00656D18__003762F4;
    var_3 = 3;
    do {
        var_3 -= 1;
        var_2 = 2;
loop_2:
        var_2 -= 1;
        if (var_2 != -1) {
            goto loop_2;
        }
    } while (var_3 != -1);
    M2C_FIELD(arg0, s8 *, 0xA8) = 0;
    var_3_2 = arg0 + 0xC;
    var_2_2 = arg0 + 8;
    var_5 = 3;
    do {
        *var_2_2 = 0;
        var_5 -= 1;
        *var_3_2 = 0;
        var_2_2 += 2;
        var_3_2 += 2;
    } while (var_5 >= 0);
    M2C_FIELD(arg0, s8 *, 0xA8) = 0;
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00375A9C", func_003762F4);
#endif
