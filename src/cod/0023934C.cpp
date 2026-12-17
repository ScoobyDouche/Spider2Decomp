#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 1.00 */
/* 2026-12-14: passes its own param_1 on to func_001366AC explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 17/17 seeds, cover 1.00 */
/* ghidra */
struct code__0023934C {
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
extern "C" u8 D_00682AE0__0023934C[] __asm__("D_00682AE0");
extern "C" u8 D_0063A930__0023934C[] __asm__("D_0063A930");
extern "C" u8 D_0063A940__0023934C[] __asm__("D_0063A940");
extern "C" u8 D_0063A950__0023934C[] __asm__("D_0063A950");
extern "C" u8 D_0063A960__0023934C[] __asm__("D_0063A960");
extern "C" u8 D_00638A40__0023934C[] __asm__("D_00638A40");
extern "C" void func_001366AC__0023934C(int) __asm__("func_001366AC");
extern "C" s32 * func_0023317C__0023934C(void *, void *, s32) __asm__("func_0023317C");
extern "C" void func_002F1F84__0023934C(void *, s32, s32, void *, s32) __asm__("func_002F1F84");
extern "C" s32 func_003244C0__0023934C(void *, s32, s32) __asm__("func_003244C0");
extern "C" void func_003B239C__0023934C(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__0023934C(void *, void *) __asm__("func_003B23C4");
extern "C" void func_003B2608__0023934C(void *, s32, s32) __asm__("func_003B2608");

extern "C" void func_0023934C(int param_1,s32 param_2,int param_3,s32 param_4,s32 param_5) {
  short sVar1;
  int iVar2;
  s64 *puVar3;
  int iVar4;
  u32 uVar5;
  u32 uVar6;
  int *piVar7;
  u32 *puVar8;
  u32 *puVar9;
  u32 *puVar10;
  u32 *puVar11;
  u32 *puVar12;
  int iVar13;
  u32 *puVar14;
  u32 *puVar15;
  int iVar16;
  int iVar17;
  u8 _frame[0xC0] __attribute__((aligned(16)));   /* the original frame */
  s64 &uStack_c0 = *(s64 *)(_frame + 0x0);
  s64 &uStack_b8 = *(s64 *)(_frame + 0x8);
  s64 &uStack_b0 = *(s64 *)(_frame + 0x10);
  s64 &uStack_a8 = *(s64 *)(_frame + 0x18);
  u8 (&auStack_a0)[32] = *(u8 (*)[32])(_frame + 0x20);
  u32 &uStack_80 = *(u32 *)(_frame + 0x40);
  u32* &puStack_7c = *(u32* *)(_frame + 0x44);
  u32* &puStack_78 = *(u32* *)(_frame + 0x48);
  u32* &puStack_74 = *(u32* *)(_frame + 0x4C);
  u32* &puStack_70 = *(u32* *)(_frame + 0x50);
  u32* &puStack_6c = *(u32* *)(_frame + 0x54);
  int &iStack_68 = *(int *)(_frame + 0x58);
  int &iStack_64 = *(int *)(_frame + 0x5C);
  u32* &puStack_60 = *(u32* *)(_frame + 0x60);
  u32* &puStack_5c = *(u32* *)(_frame + 0x64);
  u32* &puStack_58 = *(u32* *)(_frame + 0x68);
  
  func_001366AC__0023934C(param_1);
  *(int *)(param_1 + 0x14) = param_3;
  iVar2 = *(int *)(param_3 + 4);
  func_002F1F84__0023934C(param_1 + 0xc,param_2,param_1 + 0xc,param_5,iVar2);
  func_003B239C__0023934C(&uStack_c0);
  if ((u8 *)_frame != D_00682AE0__0023934C) {
    func_003B23C4__0023934C(_frame,D_00682AE0__0023934C);
  }
  iVar13 = (int)param_5;
  uVar5 = 8 - (*(u32 *)(iVar13 + 4) & 7);
  if (uVar5 < 8) {
    *(u32 *)(iVar13 + 4) = *(u32 *)(iVar13 + 4) + uVar5;
  }
  iStack_64 = param_1 + 0x2a8;
  iStack_68 = param_1 + 0x308;
  puStack_6c = (u32 *)(param_1 + 0x298);
  puStack_5c = (u32 *)(param_1 + 0x2d8);
  puStack_7c = (u32 *)(param_1 + 0x2e8);
  puStack_70 = (u32 *)(param_1 + 0x2f8);
  puStack_60 = (u32 *)(param_1 + 0x338);
  puStack_58 = (u32 *)(param_1 + 0x348);
  puStack_78 = (u32 *)(param_1 + 0x358);
  puStack_74 = &uStack_80;
  iVar17 = 0;
  do {
    iVar4 = iVar17 * 0xc;
    iVar17 = iVar17 + 1;
    iVar16 = 2;
    puVar15 = (u32 *)(iVar4 + iStack_64);
    puVar14 = (u32 *)(iVar4 + iStack_68);
    do {
      puVar3 = *(s64 **)(iVar13 + 4);
      M2C_UCOPY(_frame, 0, puVar3, 0, 32);
      iVar16 = iVar16 + -1;
      *(s64 **)(iVar13 + 4) = puVar3 + 4;
      uVar6 = func_003244C0__0023934C(iVar2,&uStack_c0,1);
      *puVar15 = uVar6;
      puVar3 = *(s64 **)(iVar13 + 4);
      puVar15 = puVar15 + 1;
      M2C_UCOPY(_frame, 0, puVar3, 0, 32);
      *(s64 **)(iVar13 + 4) = puVar3 + 4;
      uVar6 = func_003244C0__0023934C(iVar2,&uStack_c0,1);
      *puVar14 = uVar6;
      puVar14 = puVar14 + 1;
    } while (-1 < iVar16);
  } while (iVar17 < 4);
  func_003B239C__0023934C(auStack_a0);
  func_003B2608__0023934C(auStack_a0,(s32)D_0063A930__0023934C,0x2f);
  uVar6 = func_0023317C__0023934C(auStack_a0,*(u32 *)(param_1 + 0xc),*(u16 *)(param_1 + 0x10));
  *(u32 *)(param_1 + 0x18) = uVar6;
  func_003B239C__0023934C(auStack_a0);
  func_003B2608__0023934C(auStack_a0,(s32)D_0063A940__0023934C,0x2f);
  uVar6 = func_0023317C__0023934C(auStack_a0,*(u32 *)(param_1 + 0xc),*(u16 *)(param_1 + 0x10));
  *(u32 *)(param_1 + 0x1c) = uVar6;
  func_003B239C__0023934C(auStack_a0);
  func_003B2608__0023934C(auStack_a0,(s32)D_0063A950__0023934C,0x2f);
  uVar6 = func_0023317C__0023934C(auStack_a0,*(u32 *)(param_1 + 0xc),*(u16 *)(param_1 + 0x10));
  *(u32 *)(param_1 + 0x20) = uVar6;
  func_003B239C__0023934C(auStack_a0);
  func_003B2608__0023934C(auStack_a0,(s32)D_0063A960__0023934C,0x2f);
  uVar6 = func_0023317C__0023934C(auStack_a0,*(u32 *)(param_1 + 0xc),*(u16 *)(param_1 + 0x10));
  *(u32 *)(param_1 + 0x24) = uVar6;
  param_1 = param_1 + 0x28;
  iVar13 = 3;
  puVar14 = puStack_5c;
  puVar15 = puStack_6c;
  puVar12 = puStack_78;
  puVar11 = puStack_58;
  puVar10 = puStack_60;
  puVar9 = puStack_70;
  puVar8 = puStack_7c;
  do {
    *(u8 *)(param_1 + 0x30) = 0;
    iVar13 = iVar13 + -1;
    *puVar15 = 0;
    param_1 = param_1 + 0x34;
    *puVar14 = 0;
    puVar15 = puVar15 + 1;
    *puVar8 = 0;
    puVar14 = puVar14 + 1;
    *puVar9 = 0;
    puVar8 = puVar8 + 1;
    *puVar10 = 0;
    puVar9 = puVar9 + 1;
    *puVar11 = 0;
    puVar10 = puVar10 + 1;
    *puVar12 = 0;
    puVar11 = puVar11 + 1;
    puVar12 = puVar12 + 1;
  } while (-1 < iVar13);
  *(u32 *)(iVar2 + 4) = *(u32 *)(iVar2 + 4) & 0xfff7ffff;
  func_003B239C__0023934C(auStack_a0);
  func_003B2608__0023934C(auStack_a0,(s32)D_00638A40__0023934C,0x2c);
  piVar7 = (int *)func_003244C0__0023934C(iVar2,auStack_a0,1);
  iVar2 = *piVar7;
  sVar1 = *(short *)(iVar2 + 0x380);
  uStack_80 = uStack_80 & 0xffffff00;
  *(u8 *)((int)puStack_74 + 3) = 0;
  *(u8 *)((int)puStack_74 + 1) = 0;
  *(u8 *)((int)puStack_74 + 2) = 0;
  (**(code__0023934C **)(iVar2 + 900))((int)piVar7 + (int)sVar1,uStack_80);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0023934C", func_0023934C);
#endif

extern "C" f32 func_00239728(void) {
    return 15.0f;
}

extern "C" int func_00239738(void) {
    return 0;
}

extern "C" int func_00239740(void) {
    return 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 87/87 seeds, cover 1.00 */
/* m2c --context */
extern "C" void * func_001E8720__00239748(void *, s32, s32, s32) __asm__("func_001E8720");
extern "C" s32 D_005E1CB8__00239748 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_0063C620__00239748 __asm__("D_0063C620");

extern "C" void *func_00239748(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_2;
    void **temp_6;
    void **temp_6_2;
    void *temp_3;
    void *temp_3_2;

    func_001E8720__00239748(arg0, arg1, arg2, 0);
    M2C_FIELD(arg0, s8 *, 0x120) = 0;
    M2C_FIELD(arg0, s8 *, 0x121) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0063C620__00239748;
    if (D_005E1CB8__00239748 == 0) {
        temp_6 = M2C_FIELD(arg0, void ***, 0);
        temp_3 = *temp_6;
        temp_2 = M2C_FIELD(temp_3, s32 (**)(void *, M2C_UNK, void **), 0x7C)((void *)temp_6 + M2C_FIELD(temp_3, s16 *, 0x78), 2, temp_6);
        M2C_FIELD(arg0, s32 *, 0x11C) = temp_2;
        if (temp_2 == 0) {
            temp_6_2 = M2C_FIELD(arg0, void ***, 0);
            temp_3_2 = *temp_6_2;
            M2C_FIELD(arg0, s32 *, 0x11C) = M2C_FIELD(temp_3_2, s32 (**)(void *, M2C_UNK, void **), 0x74)((void *)temp_6_2 + M2C_FIELD(temp_3_2, s16 *, 0x70), 2, temp_6_2);
        }
    }
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0023934C", func_00239748);
#endif
