#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 0.97 (structured inputs) */
extern "C" s32 func_0034D3A0__0034D470(void *, void *, void *, void *, s32 *) __asm__("func_0034D3A0");
extern "C" u8 *D_005E20C4__0034D470 __asm__("D_005E20C4");
extern "C" u8 D_00651CD0__0034D470[] __asm__("D_00651CD0");
extern "C" u8 D_00651D58__0034D470[] __asm__("D_00651D58");
extern "C" u8 D_00651ED8__0034D470[] __asm__("D_00651ED8");
extern "C" u8 D_00651EE0__0034D470[] __asm__("D_00651EE0");
extern "C" u8 D_00651EE8__0034D470[] __asm__("D_00651EE8");
extern "C" u8 D_00651EF0__0034D470[] __asm__("D_00651EF0");
extern "C" u8 D_00651EF8__0034D470[] __asm__("D_00651EF8");
extern "C" u8 D_00651F00__0034D470[] __asm__("D_00651F00");
extern "C" u8 D_00651F08__0034D470[] __asm__("D_00651F08");
extern "C" u8 D_00651F18__0034D470[] __asm__("D_00651F18");
extern "C" u8 D_00651F20__0034D470[] __asm__("D_00651F20");
extern "C" u8 D_00651F28__0034D470[] __asm__("D_00651F28");
extern "C" u8 D_00651F30__0034D470[] __asm__("D_00651F30");
extern "C" u8 D_00651F38__0034D470[] __asm__("D_00651F38");
extern "C" u8 D_00651F48__0034D470[] __asm__("D_00651F48");
extern "C" u8 D_00651F50__0034D470[] __asm__("D_00651F50");
extern "C" u8 D_00651F58__0034D470[] __asm__("D_00651F58");
extern "C" u8 D_00651F60__0034D470[] __asm__("D_00651F60");
extern "C" u8 D_00651F68__0034D470[] __asm__("D_00651F68");
extern "C" u8 D_00651F70__0034D470[] __asm__("D_00651F70");
extern "C" u8 D_00651F78__0034D470[] __asm__("D_00651F78");
extern "C" u8 D_00651F80__0034D470[] __asm__("D_00651F80");
extern "C" u8 D_00651F88__0034D470[] __asm__("D_00651F88");
extern "C" u8 D_00651F90__0034D470[] __asm__("D_00651F90");
extern "C" u8 D_00651F98__0034D470[] __asm__("D_00651F98");
extern "C" u8 D_00651FA8__0034D470[] __asm__("D_00651FA8");
extern "C" u8 D_00651FB8__0034D470[] __asm__("D_00651FB8");
extern "C" u8 D_00651FC8__0034D470[] __asm__("D_00651FC8");
extern "C" u8 D_00651FD0__0034D470[] __asm__("D_00651FD0");
extern "C" u8 D_00651FD8__0034D470[] __asm__("D_00651FD8");
extern "C" u8 D_00651FE0__0034D470[] __asm__("D_00651FE0");
extern "C" u8 D_00651FF0__0034D470[] __asm__("D_00651FF0");
extern "C" u8 D_00651FF8__0034D470[] __asm__("D_00651FF8");
extern "C" u8 D_00652000__0034D470[] __asm__("D_00652000");
extern "C" u8 D_00652008__0034D470[] __asm__("D_00652008");
extern "C" u8 D_00652010__0034D470[] __asm__("D_00652010");
extern "C" u8 D_00652018__0034D470[] __asm__("D_00652018");
extern "C" u8 D_00652020__0034D470[] __asm__("D_00652020");
extern "C" u8 D_00652028__0034D470[] __asm__("D_00652028");
extern "C" u8 D_00652030__0034D470[] __asm__("D_00652030");
extern "C" u8 D_00652038__0034D470[] __asm__("D_00652038");
extern "C" u8 D_00652048__0034D470[] __asm__("D_00652048");
extern "C" u8 D_00652050__0034D470[] __asm__("D_00652050");
extern "C" u8 D_00652060__0034D470[] __asm__("D_00652060");

extern "C" s32 func_0034D470(void *a0, void *a1) {
    s32 out;
    if (*(s8 *)a0 != 0x7E) {
        return 0;
    }
    *(void **)a1 = D_00651D58__0034D470;
    u8 *cfg = D_005E20C4__0034D470;
    s32 flag21 = *(s8 *)(cfg + 0x5C) != 0;
    s32 flag19 = *(s8 *)(cfg + 0x5D) != 0;
    if (func_0034D3A0__0034D470(a0, D_00651ED8__0034D470, a1, D_00651EE0__0034D470, &out)) {
        return out;
    }
    if (func_0034D3A0__0034D470(a0, D_00651EE8__0034D470, a1, D_00651EF0__0034D470, &out)) {
        return out;
    }
    if (func_0034D3A0__0034D470(a0, D_00651EF8__0034D470, a1, D_00651F00__0034D470, &out)) {
        return out;
    }
    if (func_0034D3A0__0034D470(a0, D_00651F08__0034D470, a1, D_00651F18__0034D470, &out)) {
        return out;
    }
    if (func_0034D3A0__0034D470(a0, D_00651F20__0034D470, a1, flag19 ? D_00651F18__0034D470 : D_00651F00__0034D470, &out)) {
        return out;
    }
    if (func_0034D3A0__0034D470(a0, D_00651F28__0034D470, a1, flag19 ? D_00651EF0__0034D470 : D_00651EE0__0034D470, &out)) {
        return out;
    }
    if (func_0034D3A0__0034D470(a0, D_00651F30__0034D470, a1, flag19 ? D_00651F00__0034D470 : D_00651F18__0034D470, &out)) {
        return out;
    }
    if (func_0034D3A0__0034D470(a0, D_00651F38__0034D470, a1, flag19 ? D_00651EE0__0034D470 : D_00651EF0__0034D470, &out)) {
        return out;
    }
    if (func_0034D3A0__0034D470(a0, D_00651F48__0034D470, a1, D_00651F50__0034D470, &out)) {
        return out;
    }
    if (func_0034D3A0__0034D470(a0, D_00651F58__0034D470, a1, D_00651F50__0034D470, &out)) {
        return out;
    }
    if (func_0034D3A0__0034D470(a0, D_00651F60__0034D470, a1, D_00651F68__0034D470, &out)) {
        return out;
    }
    if (func_0034D3A0__0034D470(a0, D_00651F70__0034D470, a1, D_00651F78__0034D470, &out)) {
        return out;
    }
    if (func_0034D3A0__0034D470(a0, D_00651F80__0034D470, a1, D_00651F88__0034D470, &out)) {
        return out;
    }
    if (func_0034D3A0__0034D470(a0, D_00651F90__0034D470, a1, flag21 ? D_00651F88__0034D470 : D_00651F78__0034D470, &out)) {
        return out;
    }
    if (func_0034D3A0__0034D470(a0, D_00651F98__0034D470, a1, flag21 ? D_00651F78__0034D470 : D_00651F88__0034D470, &out)) {
        return out;
    }
    if (func_0034D3A0__0034D470(a0, D_00651FA8__0034D470, a1, flag21 ? D_00651F50__0034D470 : D_00651F68__0034D470, &out)) {
        return out;
    }
    if (func_0034D3A0__0034D470(a0, D_00651FB8__0034D470, a1, flag21 ? D_00651F68__0034D470 : D_00651F50__0034D470, &out)) {
        return out;
    }
    if (func_0034D3A0__0034D470(a0, D_00651FC8__0034D470, a1, D_00651FD0__0034D470, &out)) {
        return out;
    }
    if (func_0034D3A0__0034D470(a0, D_00651FD8__0034D470, a1, D_00651CD0__0034D470, &out)) {
        return out;
    }
    if (func_0034D3A0__0034D470(a0, D_00651FE0__0034D470, a1, D_00651FF0__0034D470, &out)) {
        return out;
    }
    if (func_0034D3A0__0034D470(a0, D_00651FF8__0034D470, a1, D_00652000__0034D470, &out)) {
        return out;
    }
    if (func_0034D3A0__0034D470(a0, D_00652008__0034D470, a1, D_00652010__0034D470, &out)) {
        return out;
    }
    if (func_0034D3A0__0034D470(a0, D_00652018__0034D470, a1, D_00652020__0034D470, &out)) {
        return out;
    }
    if (func_0034D3A0__0034D470(a0, D_00652028__0034D470, a1, D_00652030__0034D470, &out)) {
        return out;
    }
    if (func_0034D3A0__0034D470(a0, D_00652038__0034D470, a1, D_00652048__0034D470, &out)) {
        return out;
    }
    if (func_0034D3A0__0034D470(a0, D_00652050__0034D470, a1, D_00652060__0034D470, &out)) {
        return out;
    }
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0034D470", func_0034D470);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.89 */
/* m2c --context */
extern "C" s32 func_0034D470__0034D988(void *, void *, s32) __asm__("func_0034D470");
extern "C" f32 func_0034DE78__0034D988(void *, s32, f32) __asm__("func_0034DE78");
extern "C" s32 func_00457AB0__0034D988(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__0034D988(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_00457F78__0034D988(s32, void *, s32, s32) __asm__("func_00457F78");
extern "C" s32 func_004580C8__0034D988(void *, s32, s32) __asm__("func_004580C8");
extern "C" f32 func_0034D988(s8 *arg0, s32 arg1, f32 fparg0, f32 fparg1) {
    s64 sp[2];
    M2C_UNK sp10[4];
    s32 sp20[4];
    s32 sp30[4];
    s32 sp40[4];
    f32 temp_f20;
    f32 var_f20;
    f32 var_f20_2;
    s32 temp_2;
    s32 temp_6;
    s32 var_17;
    s32 var_7;

    if (*arg0 != 0) {
        goto block_2;
    }
    return 0.0f;
block_2:
    var_f20_2 = 0.0f;
    var_17 = 0;
    func_00457AB0__0034D988((s32) sp, (s32) arg0, -1);
    goto loop_6;
block_3:
    var_7 = temp_2;
    if (temp_2 >= 0) {
        goto block_5;
    }
    var_7 = temp_2 + (*(s32 *)((u8 *)sp + 0x4));
block_5:
    func_00457F78__0034D988((s32) sp20, sp, var_17, var_7 - var_17);
    func_00457AB0__0034D988((s32) sp10, sp20[0], -1);
    temp_f20 = var_f20_2 + func_0034DE78__0034D988(sp10, arg1, fparg0);
    func_00457DD0__0034D988((s32) sp20, 2);
    var_17 = temp_2 + func_0034D470__0034D988((*(s32 *)((u8 *)sp + 0x0)) + temp_2, sp40, (s32) sp);
    func_00457AB0__0034D988((s32) sp10, sp40[0], -1);
    var_f20_2 = temp_f20 + func_0034DE78__0034D988(sp10, 4, fparg1);
loop_6:
    if (var_17 < 0) {
        goto block_9;
    }
    temp_2 = func_004580C8__0034D988(sp, var_17, 0x7E);
    if (temp_2 != -1) {
        goto block_3;
    }
    if (var_17 == 0) {
        goto block_10;
    }
block_9:
    temp_6 = (var_17 > -1) ? var_17 : (var_17 + (*(s32 *)((u8 *)sp + 0x4)));
    func_00457F78__0034D988((s32) sp30, sp, temp_6, (((*(s32 *)((u8 *)sp + 0x4)) > -1) ? (*(s32 *)((u8 *)sp + 0x4)) : ((*(s32 *)((u8 *)sp + 0x4)) * 2)) - temp_6);
    func_00457AB0__0034D988((s32) sp10, sp30[0], -1);
    var_f20 = var_f20_2 + func_0034DE78__0034D988(sp10, arg1, fparg0);
    func_00457DD0__0034D988((s32) sp30, 2);
    goto block_11;
block_10:
    func_00457AB0__0034D988((s32) sp10, (*(s32 *)((u8 *)sp + 0x0)), -1);
    var_f20 = var_f20_2 + func_0034DE78__0034D988(sp10, arg1, fparg0);
block_11:
    func_00457DD0__0034D988((s32) sp, 2);
    return var_f20;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0034D470", func_0034D988);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.97 */
/* ghidra */
struct code_0034DB68 {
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
extern "C" s32 func_0034D470__0034DB68(s32, s32, s32) __asm__("func_0034D470");
extern "C" f32 func_0034DE78__0034DB68(void *, s32, f32) __asm__("func_0034DE78");
extern "C" s32 func_00457AB0__0034DB68(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__0034DB68(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_00457E14__0034DB68(s32, void *) __asm__("func_00457E14");
extern "C" s32 func_00457F78__0034DB68(s32, int *, int, s32) __asm__("func_00457F78");
extern "C" int func_004580C8__0034DB68(int *, int, char) __asm__("func_004580C8");
extern "C" s32 func_00458338__0034DB68(s32, void *, void *) __asm__("func_00458338");
extern "C" s32 func_004583F4__0034DB68(s32, void *, s32) __asm__("func_004583F4");
extern "C" s32 func_0058C1C0__0034DB68(s32) __asm__("func_0058C1C0");

extern "C" void func_0034DB68(void *param_1,float param_2,float param_3) {
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  s64 lVar5;
  s64 lVar6;
  int iVar7;
  int iVar8;
  s64 lVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  u8 _frame[0xC0] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_c0)[16] = *(u8 (*)[16])(_frame + 0x0);
  int (&aiStack_b0)[4] = *(int (*)[4])(_frame + 0x10);
  u8 (&auStack_a0)[16] = *(u8 (*)[16])(_frame + 0x20);
  u8 (&auStack_90)[16] = *(u8 (*)[16])(_frame + 0x30);
  u8 (&auStack_80)[16] = *(u8 (*)[16])(_frame + 0x40);
  int (&aiStack_70)[4] = *(int (*)[4])(_frame + 0x50);
  
  lVar9 = (s64)(int)auStack_c0;
  iVar2 = 0;
  iVar8 = 0;
  fVar12 = 0.0f;
  if (0 < *(int *)((int)param_1 + 0x20) / 2) {
    lVar5 = (s64)((int)param_1 + 0x10);
    iVar10 = 1;
    do {
      iVar1 = func_004580C8__0034DB68(lVar5,iVar2,0x7e);
      if (iVar2 < 0) {
        iVar2 = iVar2 + *(int *)((int)param_1 + 0x14);
      }
      iVar3 = iVar1 - iVar2;
      if (iVar1 < 0) {
        iVar3 = (iVar1 + *(int *)((int)param_1 + 0x14)) - iVar2;
      }
      func_00457F78__0034DB68(aiStack_b0,lVar5,iVar2,iVar3);
      iVar7 = iVar8 * 8;
      func_00457AB0__0034DB68(lVar9,(s64)aiStack_b0[0],-1);
      fVar11 = func_0034DE78__0034DB68(auStack_c0,(s64)*(int *)param_1,param_2);
      fVar12 = fVar12 + fVar11;
      func_00457DD0__0034DB68((s64)(int)aiStack_b0,2);
      *(short *)(iVar7 + *(int *)((int)param_1 + 0x1c)) = (short)iVar1;
      *(short *)(iVar7 + *(int *)((int)param_1 + 0x1c) + 2) = (short)(int)fVar12;
      iVar3 = func_0034D470__0034DB68(*(int *)((int)param_1 + 0x10) + iVar1,aiStack_70,lVar5);
      lVar6 = (s64)(int)auStack_a0;
      iVar2 = iVar1;
      if (iVar1 < 0) {
        iVar2 = iVar1 + *(int *)((int)param_1 + 0x14);
      }
      func_00457F78__0034DB68(auStack_90,lVar5,0,iVar2);
      func_004583F4__0034DB68(lVar6,(s64)(int)auStack_90,aiStack_70[0]);
      iVar2 = *(int *)((int)param_1 + 0x14);
      iVar3 = iVar1 + iVar3;
      iVar4 = iVar2 << 1;
      if (-1 < iVar2) {
        iVar4 = iVar2;
      }
      iVar2 = iVar3 + iVar2;
      if (-1 < iVar3) {
        iVar2 = iVar3;
      }
      func_00457F78__0034DB68(auStack_80,lVar5,iVar2,iVar4 - iVar2);
      func_00458338__0034DB68(lVar9,lVar6,auStack_80);
      func_00457E14__0034DB68(lVar5,auStack_c0);
      func_00457DD0__0034DB68(lVar9,2);
      func_00457DD0__0034DB68((s64)(int)auStack_80,2);
      func_00457DD0__0034DB68(lVar6,2);
      func_00457DD0__0034DB68((s64)(int)auStack_90,2);
      iVar2 = func_0058C1C0__0034DB68(aiStack_70[0]);
      iVar2 = iVar1 + iVar2;
      if (iVar2 < *(int *)((int)param_1 + 0x14)) {
        func_00457AB0__0034DB68(lVar9,(s64)aiStack_70[0],-1);
        fVar11 = func_0034DE78__0034DB68(auStack_c0,4,param_3);
        fVar12 = fVar12 + fVar11;
        *(short *)(iVar7 + *(int *)((int)param_1 + 0x1c) + 4) = (short)iVar2;
        *(short *)(iVar7 + *(int *)((int)param_1 + 0x1c) + 6) = (short)(int)fVar12;
      }
      else {
        *(int *)((int)param_1 + 0x20) = iVar10;
      }
      if (iVar8 == *(int *)((int)param_1 + 0x20) / 2 + -1) {
        iVar1 = *(int *)((int)param_1 + 0x14);
LAB_0034ddd8:
        iVar3 = iVar2 + iVar1;
        if (-1 < iVar2) {
          iVar3 = iVar2;
        }
        iVar7 = iVar1 << 1;
        if (-1 < iVar1) {
          iVar7 = iVar1;
        }
        func_00457F78__0034DB68(lVar9,lVar5,iVar3,iVar7 - iVar3);
        fVar11 = func_0034DE78__0034DB68(auStack_c0,(s64)*(int *)param_1,param_2);
        *(float *)((int)param_1 + 0xc) = fVar12 + fVar11;
        iVar1 = *(int *)((int)param_1 + 0x20);
      }
      else {
        if (*(int *)((int)param_1 + 0x14) <= iVar2) {
          iVar1 = *(int *)((int)param_1 + 0x14);
          goto LAB_0034ddd8;
        }
        iVar1 = *(int *)((int)param_1 + 0x20);
      }
      iVar8 = iVar8 + 1;
      iVar10 = iVar10 + 2;
    } while (iVar8 < iVar1 / 2);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0034D470", func_0034DB68);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/0034D470", D_00651EE8);

INCLUDE_RODATA("asm/nonmatchings/cod/0034D470", D_00651EF0);

INCLUDE_RODATA("asm/nonmatchings/cod/0034D470", D_00651EF8);

INCLUDE_RODATA("asm/nonmatchings/cod/0034D470", D_00651F00);

INCLUDE_RODATA("asm/nonmatchings/cod/0034D470", D_00651F08);

INCLUDE_RODATA("asm/nonmatchings/cod/0034D470", D_00651F18);

INCLUDE_RODATA("asm/nonmatchings/cod/0034D470", D_00651F20);

INCLUDE_RODATA("asm/nonmatchings/cod/0034D470", D_00651F28);

INCLUDE_RODATA("asm/nonmatchings/cod/0034D470", D_00651F30);

INCLUDE_RODATA("asm/nonmatchings/cod/0034D470", D_00651F38);

INCLUDE_RODATA("asm/nonmatchings/cod/0034D470", D_00651F48);

INCLUDE_RODATA("asm/nonmatchings/cod/0034D470", D_00651F50);

INCLUDE_RODATA("asm/nonmatchings/cod/0034D470", D_00651F58);

INCLUDE_RODATA("asm/nonmatchings/cod/0034D470", D_00651F60);

INCLUDE_RODATA("asm/nonmatchings/cod/0034D470", D_00651F68);

INCLUDE_RODATA("asm/nonmatchings/cod/0034D470", D_00651F70);

INCLUDE_RODATA("asm/nonmatchings/cod/0034D470", D_00651F78);

INCLUDE_RODATA("asm/nonmatchings/cod/0034D470", D_00651F80);

INCLUDE_RODATA("asm/nonmatchings/cod/0034D470", D_00651F88);

INCLUDE_RODATA("asm/nonmatchings/cod/0034D470", D_00651F90);

INCLUDE_RODATA("asm/nonmatchings/cod/0034D470", D_00651F98);

INCLUDE_RODATA("asm/nonmatchings/cod/0034D470", D_00651FA8);

INCLUDE_RODATA("asm/nonmatchings/cod/0034D470", D_00651FB8);

INCLUDE_RODATA("asm/nonmatchings/cod/0034D470", D_00651FC8);

INCLUDE_RODATA("asm/nonmatchings/cod/0034D470", D_00651FD0);

INCLUDE_RODATA("asm/nonmatchings/cod/0034D470", D_00651FD8);

INCLUDE_RODATA("asm/nonmatchings/cod/0034D470", D_00651FE0);

INCLUDE_RODATA("asm/nonmatchings/cod/0034D470", D_00651FF0);

INCLUDE_RODATA("asm/nonmatchings/cod/0034D470", D_00651FF8);

INCLUDE_RODATA("asm/nonmatchings/cod/0034D470", D_00652000);

INCLUDE_RODATA("asm/nonmatchings/cod/0034D470", D_00652008);

INCLUDE_RODATA("asm/nonmatchings/cod/0034D470", D_00652010);

INCLUDE_RODATA("asm/nonmatchings/cod/0034D470", D_00652018);

INCLUDE_RODATA("asm/nonmatchings/cod/0034D470", D_00652020);

INCLUDE_RODATA("asm/nonmatchings/cod/0034D470", D_00652028);

INCLUDE_RODATA("asm/nonmatchings/cod/0034D470", D_00652030);

INCLUDE_RODATA("asm/nonmatchings/cod/0034D470", D_00652038);

INCLUDE_RODATA("asm/nonmatchings/cod/0034D470", D_00652048);

INCLUDE_RODATA("asm/nonmatchings/cod/0034D470", D_00652050);

INCLUDE_RODATA("asm/nonmatchings/cod/0034D470", D_00652060);

#ifdef NON_MATCHING
/* 2026-12-14: passes its own arg1 on to func_00352E54 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 0.97 */
extern "C" s32 func_00352E54__0034DE78(M2C_UNK *, s32) __asm__("func_00352E54");
extern "C" void func_00457DD0__0034DE78(s32 *, M2C_UNK) __asm__("func_00457DD0");
extern "C" void func_00511BC0__0034DE78(s32, s32, void *, M2C_UNK *, M2C_UNK, f32, f32) __asm__("func_00511BC0");
extern "C" M2C_UNK D_005E20A8__0034DE78 __asm__("D_005E20A8");

extern "C" f32 func_0034DE78(s32 *arg0, s32 arg1, f32 fparg0) {
    s32 sp[1];
    M2C_UNK sp4[3];
    f32 var_f1;
    f32 var_f20;

    if (arg1 != 7) {
        func_00511BC0__0034DE78(func_00352E54__0034DE78(&D_005E20A8__0034DE78, arg1), *arg0, sp, sp4, 1, fparg0, fparg0);
        var_f1 = (f32) (*(s32 *)((u8 *)sp + 0x0));
        if ((*(s32 *)((u8 *)sp + 0x0)) < 0) {
            var_f1 += 4294967296.0f;
        }
        var_f20 = var_f1;
    } else {
        var_f20 = 0.0f;
    }
    func_00457DD0__0034DE78(arg0, 2);
    return var_f20;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0034D470", func_0034DE78);
#endif

#ifdef NON_MATCHING
/* 2026-12-14: passes its own fparg0, fparg1, fparg2 on to func_0034C2A8 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__0034DF14(...);
extern "C" int D_005E2088__0034DF14 __asm__("D_005E2088");
extern "C" u32 D_00652068__0034DF14 __asm__("D_00652068");
extern "C" int D_00608318__0034DF14 __asm__("D_00608318");
extern "C" u8 D_00659420__0034DF14 __asm__("D_00659420");
extern "C" s32 * func_0034C2A8__0034DF14(void *, s32, s32, s32, s32, s32, s32, f32, f32, f32) __asm__("func_0034C2A8");
extern "C" void func_0034E3C8__0034DF14(void *, s32) __asm__("func_0034E3C8");

extern "C" s32 func_0034DF14(s32 param_1,s32 param_2,s32 param_3,s32 param_4, s32 param_5,s32 param_6, f32 fparg0, f32 fparg1, f32 fparg2) {
  bool bVar1;
  int iVar2;
  u32 uVar3;
  int iVar4;
  
  func_0034C2A8__0034DF14(param_1,param_2,0,param_3,param_4,param_5,param_6, fparg0, fparg1, fparg2);
  iVar4 = (int)param_1;
  *(u8 *)(iVar4 + 0xe4) = 0;
  *(u8 *)(iVar4 + 0xe5) = 0;
  *(u8 *)(iVar4 + 0xe6) = 0;
  *(u8 **)(iVar4 + 0x4c) = &D_00659420__0034DF14;
  bVar1 = D_005E2088__0034DF14 == 0;
  *(u32 *)(iVar4 + 0xb0) = 0;
  if (bVar1) {
    *(u8 *)(iVar4 + 0xe4) = 0;
    *(u8 *)(iVar4 + 0xe5) = 0;
    *(u8 *)(iVar4 + 0xe6) = 0;
    uVar3 = D_00652068__0034DF14;
    *(u32 *)(iVar4 + 0xb0) = 0xffffffff;
    *(u32 *)(iVar4 + 0xb4) = uVar3;
    iVar2 = D_00608318__0034DF14;
    *(u32 *)(iVar4 + 0xc4) = 0xffffffff;
    *(u32 *)(iVar4 + 200) = 0;
    *(u32 *)(iVar4 + 0xcc) = 0;
    *(u32 *)(iVar4 + 0xd0) = 0;
    *(u32 *)(iVar4 + 0xd4) = 0;
    *(u32 *)(iVar4 + 0xd8) = 0;
    *(u32 *)(iVar4 + 0xdc) = 0;
    *(u32 *)(iVar4 + 0xe0) = 0;
    *(u32 *)(iVar4 + 0xc0) = 0;
    if (iVar2 == 0) {
      func_0034E3C8__0034DF14(param_1,0xffffffffffffffff);
    }
  }
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0034D470", func_0034DF14);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 41/41 seeds, cover 1.00 */
/* ghidra */
struct code__0034DFF8 {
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
extern "C" int D_005E2088__0034DFF8 __asm__("D_005E2088");
extern "C" u8 D_00659420__0034DFF8 __asm__("D_00659420");
extern "C" void func_0034C5D8__0034DFF8(void *, s32) __asm__("func_0034C5D8");
extern "C" void func_0034CE64__0034DFF8(void *, s32) __asm__("func_0034CE64");
extern "C" void func_003C7F0C__0034DFF8(s32) __asm__("func_003C7F0C");

extern "C" void func_0034DFF8(s32 param_1,s32 param_2) {
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = (int)param_1;
  *(u8 **)(iVar3 + 0x4c) = &D_00659420__0034DFF8;
  if ((D_005E2088__0034DFF8 == 0) && (iVar1 = *(int *)(iVar3 + 0xd0), iVar1 != 0)) {
    iVar2 = iVar1 + *(int *)(iVar1 + -0x10) * 0x24;
    if (iVar1 == iVar2) {
      iVar3 = *(int *)(iVar3 + 0xd0);
    }
    else {
      do {
        iVar2 = iVar2 + -0x24;
        func_0034CE64__0034DFF8(iVar2,0);
      } while (*(int *)(iVar3 + 0xd0) != iVar2);
      iVar3 = *(int *)(iVar3 + 0xd0);
    }
    func_003C7F0C__0034DFF8(iVar3 + -0x10);
  }
  func_0034C5D8__0034DFF8(param_1,param_2);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0034D470", func_0034DFF8);
#endif

struct V_34E098B { char pad[76]; };
struct V_34E098 : V_34E098B { virtual void _v0();virtual void _v1();virtual void _v2();virtual void _v3();virtual void _v4();virtual void _v5();virtual void _v6();virtual void _v7();virtual void _v8();virtual void _v9();virtual void _v10();virtual void _v11();virtual void _v12();virtual void _v13();virtual void _v14();virtual void _v15();virtual void _v16();virtual void _v17();virtual void _v18();virtual void _v19();virtual void _v20();virtual void _v21();virtual void _v22();virtual void _v23();virtual void _v24();virtual void _v25();virtual void _v26();virtual void _v27();virtual void _v28();virtual void _v29();virtual void _v30();virtual void _v31();virtual void _v32();virtual void _v33();virtual void _v34();virtual void _v35();virtual void _v36();virtual void _v37();virtual void _v38();virtual void _v39();virtual void _v40();virtual void _v41();virtual void _v42();virtual void _v43();virtual void _v44();virtual void _v45();virtual void _v46();virtual void _v47();virtual void _v48();virtual void _v49();virtual void _v50();virtual void _v51();virtual void _v52();virtual void _v53();virtual void _v54();virtual void _v55();virtual void _v56();virtual void _v57();virtual void _v58();virtual void _v59();virtual void _v60();virtual void _v61();virtual void _v62();virtual void _v63();virtual void _v64(); virtual void f(s32, s32); };
struct S_34E098 : V_34E098 { char p0[0xA5-0x50]; s8 a5; char p1[0xC8-0xA6]; s32 c8; char p2[0xD8-0xCC]; s32 d8, dc; char p3[4]; s8 e4; };
static inline s32 x_34E098(bool b, S_34E098 *s) { return b ? s->d8 : 0; }
static inline s32 y_34E098(bool b, S_34E098 *s) { return b ? s->dc : s->c8; }
extern "C" void func_0034E098(S_34E098 *s) {
    if (s->a5) { bool b = s->e4 != 0; s32 x = x_34E098(b, s); s32 y = y_34E098(b, s); s->f(x, y); }
}
