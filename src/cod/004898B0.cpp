#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 0.53 */
/* ghidra */
typedef void code_004898B0(...);
extern "C" float D_00672240__004898B0 __asm__("D_00672240");
extern "C" int D_00608314__004898B0 __asm__("D_00608314");
extern "C" int D_005E20C4__004898B0 __asm__("D_005E20C4");
extern "C" void func_00382084__004898B0(void *, void *, s32, void *, s32, s32, s32, s32) __asm__("func_00382084");
extern "C" s32 func_0038D478__004898B0(void *, s32) __asm__("func_0038D478");
extern "C" s32 func_00457AB0__004898B0(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void * func_00457CF8__004898B0(void *, void *) __asm__("func_00457CF8");
extern "C" void func_00457DD0__004898B0(s32, s32) __asm__("func_00457DD0");
extern "C" s32 * func_004625DC__004898B0(void *, void *, s32, s32) __asm__("func_004625DC");
extern "C" s32 func_0058BA2C__004898B0(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" u8 D_0066AE98__004898B0 __asm__("D_0066AE98");
extern "C" s32 func_004898B0(s32 param_1,void *param_2,s32 param_3) {
  int iVar1;
  bool bVar2;
  s32 lVar3;
  int iVar4;
  float *pfVar5;
  u8 *puVar6;
  float fVar7;
  u8 _frame[0x60] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_80)[16] = *(u8 (*)[16])(_frame + 0x10);
  int (&aiStack_70)[4] = *(int (*)[4])(_frame + 0x20);
  u8 (&auStack_60)[16] = *(u8 (*)[16])(_frame + 0x30);
  u8 (&auStack_50)[16] = *(u8 (*)[16])(_frame + 0x40);
  float (&afStack_40)[4] = *(float (*)[4])(_frame + 0x50);
  
  fVar7 = D_00672240__004898B0;
  iVar1 = *(int *)((int)param_2 + 0x104);
  iVar4 = iVar1 + -4;
  *(int *)((int)param_2 + 0x104) = iVar4;
  pfVar5 = (float *)(iVar4 - (int)(*(float *)(iVar1 + -4) * fVar7));
  *(float *)_frame = *(float *)(iVar1 + -4);
  *(float **)((int)param_2 + 0x104) = pfVar5;
  *(float **)(_frame + 4) = pfVar5;
  if (param_3 == 0) {
    puVar6 = auStack_80;
    fVar7 = pfVar5[1];
    lVar3 = func_0038D478__004898B0(*(void **)(D_00608314__004898B0 + 0x100),(s32)(int)*pfVar5);
    func_00457AB0__004898B0((s32)(int)puVar6,lVar3,-1);
    func_00457CF8__004898B0(auStack_60,puVar6);
    func_004625DC__004898B0(aiStack_70, auStack_60, 8, (s32)(int)pfVar5);
    func_00457AB0__004898B0((s32)(int)auStack_60,(s32)aiStack_70[0],-1);
    func_00457AB0__004898B0((s32)(int)auStack_50,((s32)&D_0066AE98__004898B0),-1);
    func_00382084__004898B0(*(void **)(*(int *)(D_005E20C4__004898B0 + 0xc) + 0x30),auStack_60,(s32)(int)fVar7,
                  auStack_50,0,0,0,0);
    func_00457DD0__004898B0((s32)(int)aiStack_70,2);
    func_00457DD0__004898B0((s32)(int)puVar6,2);
    lVar3 = 0;
  }
  else {
    bVar2 = false;
    if ((*(int *)(D_005E20C4__004898B0 + 0x14) == 0xc) || (*(char *)(D_005E20C4__004898B0 + 99) != '\0')) {
      bVar2 = true;
    }
    lVar3 = 0;
    if (!bVar2) {
      afStack_40[0] = (float)*(int *)(*(int *)(*(int *)(D_005E20C4__004898B0 + 0xc) + 0x30) + 200);
      func_0058BA2C__004898B0(*(u32 *)((int)param_2 + 0x104),afStack_40,4);
      lVar3 = 1;
      *(int *)((int)param_2 + 0x104) = *(int *)((int)param_2 + 0x104) + 4;
    }
  }
  return lVar3;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004898B0", func_004898B0);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00489A7C(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.99 */
extern "C" M2C_UNK func_00382084__00489A98(s32, s32 *, s32, s32 *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK) __asm__("func_00382084");
extern "C" s32 func_0038D478__00489A98(s32, s32) __asm__("func_0038D478");
extern "C" M2C_UNK func_00457AB0__00489A98(s32 *, s32, M2C_UNK) __asm__("func_00457AB0");
extern "C" M2C_UNK func_00457CF8__00489A98(s32 *, s32 *) __asm__("func_00457CF8");
extern "C" M2C_UNK func_00457DD0__00489A98(s32 *, M2C_UNK) __asm__("func_00457DD0");
extern "C" M2C_UNK func_004625DC__00489A98(s32 *, s32 *, M2C_UNK, void *) __asm__("func_004625DC");
extern "C" M2C_UNK func_0058BA2C__00489A98(void *, f32 *, M2C_UNK, void *) __asm__("func_0058BA2C");
extern "C" M2C_UNK D_005E20A8__00489A98 __asm__("D_005E20A8");
extern "C" void *D_005E20C4__00489A98 __asm__("D_005E20C4");
extern "C" void *D_00608314__00489A98 __asm__("D_00608314");

extern "C" s32 func_00489A98(s32, void *arg1, s32 arg2) {
    void *sp4;
    s32 sp10[4];
    s32 sp20[4];
    s32 sp30[4];
    s32 sp40[4];
    f32 sp50[4];
    f32 temp_f20;
    f32 temp_f21;
    s32 temp_16;
    s32 var_2;
    s32 var_5;
    void *temp_2;
    void *temp_3;
    void *temp_4;

    temp_2 = M2C_FIELD(arg1, void **, 0x104);
    temp_3 = temp_2 - 4;
    M2C_FIELD(arg1, void **, 0x104) = temp_3;
    temp_4 = temp_3 - (s32) (M2C_FIELD(temp_2, f32 *, -4) * 4.0f);
    M2C_FIELD(arg1, void **, 0x104) = temp_4;
    sp4 = temp_4;
    if (arg2 == 0) {
        temp_f20 = M2C_FIELD(temp_4, f32 *, 8);
        temp_f21 = M2C_FIELD(temp_4, f32 *, 4);
        func_00457AB0__00489A98(sp10, func_0038D478__00489A98(M2C_FIELD(D_00608314__00489A98, s32 *, 0x100), (s32) M2C_FIELD(temp_4, f32 *, 0)), -1);
        func_00457CF8__00489A98(sp30, sp10);
        func_004625DC__00489A98(sp20, sp30, 0xC, sp4);
        temp_16 = func_0038D478__00489A98(M2C_FIELD(D_00608314__00489A98, s32 *, 0x100), (s32) temp_f20);
        func_00457AB0__00489A98(sp30, sp20[0], -1);
        func_00457AB0__00489A98(sp40, temp_16, -1);
        func_00382084__00489A98(M2C_FIELD(M2C_FIELD(D_005E20C4__00489A98, void **, 0xC), s32 *, 0x30), sp30, (s32) temp_f21, sp40, 0, 0, 0, 0);
        func_00457DD0__00489A98(sp20, 2);
        func_00457DD0__00489A98(sp10, 2);
        return 0;
    }
    var_5 = 0;
    if ((M2C_FIELD(M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E20A8__00489A98; sm2_s; }), void **, 0x1C), s32 *, 0x14) == 0xC) || (M2C_FIELD(M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E20A8__00489A98; sm2_s; }), void **, 0x1C), s8 *, 0x63) != 0)) {
        var_5 = 1;
    }
    var_2 = 0;
    if (var_5 == 0) {
        sp50[0] = (f32) M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E20A8__00489A98; sm2_s; }), void **, 0x1C), void **, 0xC), void **, 0x30), s32 *, 0xC8);
        func_0058BA2C__00489A98(M2C_FIELD(arg1, void **, 0x104), sp50, 4, M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E20A8__00489A98; sm2_s; }), void **, 0x1C));
        var_2 = 1;
        M2C_FIELD(arg1, void **, 0x104) = (void *) (M2C_FIELD(arg1, void **, 0x104) + 4);
    }
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004898B0", func_00489A98);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00489C84(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.98 */
/* ghidra */
typedef void code_00489CA0(...);
extern "C" int D_005E20C4__00489CA0 __asm__("D_005E20C4");
extern "C" void func_003827D0__00489CA0(void *, s32, s32, f32, f32) __asm__("func_003827D0");
extern "C" s32 func_0058BA2C__00489CA0(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" s32 func_00489CA0(s32 param_1,void *param_2,s32 param_3) {
  int iVar1;
  bool bVar2;
  s32 lVar3;
  u8 _frame[0x20] __attribute__((aligned(16)));   /* the original frame */
  float (&afStack_20)[4] = *(float (*)[4])(_frame + 0x0);
  
  iVar1 = *(int *)((int)param_2 + 0x104);
  *(int *)((int)param_2 + 0x104) = iVar1 + -8;
  if (param_3 == 0) {
    func_003827D0__00489CA0(*(void **)(*(int *)(D_005E20C4__00489CA0 + 0xc) + 0x30), (s32)(int)param_2, 0, *(float *)(iVar1 + -8), *(float *)(iVar1 + -4));
    lVar3 = 0;
  }
  else {
    bVar2 = false;
    if ((*(int *)(D_005E20C4__00489CA0 + 0x14) == 0xc) || (*(char *)(D_005E20C4__00489CA0 + 99) != '\0')) {
      bVar2 = true;
    }
    lVar3 = 0;
    if (!bVar2) {
      afStack_20[0] = (float)*(int *)(*(int *)(*(int *)(D_005E20C4__00489CA0 + 0xc) + 0x30) + 200);
      func_0058BA2C__00489CA0(*(u32 *)((int)param_2 + 0x104),afStack_20,4);
      lVar3 = 1;
      *(int *)((int)param_2 + 0x104) = *(int *)((int)param_2 + 0x104) + 4;
    }
  }
  return lVar3;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004898B0", func_00489CA0);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00489D68(void) {
    func_0041C22C();
}
