#include "common.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.96 */
/* ghidra */
struct code_0049CD2C {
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
extern "C" u32 D_00672628__0049CD2C __asm__("D_00672628");
extern "C" float D_0067262C__0049CD2C __asm__("D_0067262C");
extern "C" int D_00611FFC__0049CD2C __asm__("D_00611FFC");
extern "C" int D_0060A08C__0049CD2C __asm__("D_0060A08C");
extern "C" u32 D_0060A078__0049CD2C __asm__("D_0060A078");
extern "C" u32 D_0060A07C__0049CD2C __asm__("D_0060A07C");
extern "C" u32 D_0060A080__0049CD2C __asm__("D_0060A080");
extern "C" u32 D_0060A084__0049CD2C __asm__("D_0060A084");
extern "C" u32 D_0060A088__0049CD2C __asm__("D_0060A088");
extern "C" u32 D_0060A090__0049CD2C __asm__("D_0060A090");
extern "C" u32 D_0060A094__0049CD2C __asm__("D_0060A094");
extern "C" u8 D_11000000__0049CD2C __asm__("D_11000000");
extern "C" void func_005184E4__0049CD2C(s32) __asm__("func_005184E4");

extern "C" void func_0049CD2C(s64 param_1) {
  u16 uVar1;
  u64 *puVar2;
  int iVar3;
  u32 uVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  u32 uVar8;
  u32 *puVar9;
  int *piVar10;
  float fVar11;
  float fVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  
  piVar10 = (int *)param_1;
  puVar2 = (u64 *)*piVar10;
  *piVar10 = (int)(puVar2 + 2);
  *(u32 *)(puVar2 + 2) = 0x1000101;
  *piVar10 = (int)puVar2 + 0x14;
  *(u32 *)((int)puVar2 + 0x14) = 0x4000000;
  uVar4 = D_00672628__0049CD2C;
  *piVar10 = (int)(puVar2 + 3);
  *(u8 **)(puVar2 + 3) = &D_11000000__0049CD2C;
  fVar5 = D_0067262C__0049CD2C;
  *piVar10 = (int)puVar2 + 0x1c;
  *(u32 *)((int)puVar2 + 0x1c) = 0;
  *piVar10 = (int)(puVar2 + 4);
  iVar3 = D_00611FFC__0049CD2C;
  iVar7 = D_0060A08C__0049CD2C;
  D_0060A080__0049CD2C = *(u32 *)(D_00611FFC__0049CD2C + 0x30c);
  D_0060A084__0049CD2C = *(u32 *)(D_00611FFC__0049CD2C + 0x310);
  D_0060A078__0049CD2C = *(u32 *)(D_00611FFC__0049CD2C + 0x304);
  D_0060A07C__0049CD2C = *(u32 *)(D_00611FFC__0049CD2C + 0x308);
  D_0060A088__0049CD2C = *(u32 *)(D_00611FFC__0049CD2C + 0x1e8);
  D_0060A090__0049CD2C = *(u32 *)(D_00611FFC__0049CD2C + 0x324);
  D_0060A094__0049CD2C = *(u32 *)(D_00611FFC__0049CD2C + 0x328);
  *(u32 *)(D_00611FFC__0049CD2C + 0x304) = 0;
  *(u32 *)(iVar3 + 0x308) = 0;
  *(u32 *)(iVar3 + 0x30c) = *(u16 *)(iVar7 + 0x5e) - 1;
  uVar1 = *(u16 *)(iVar7 + 0x60);
  *(int *)(iVar3 + 0x1e8) = iVar7;
  *(u32 *)(iVar3 + 0x310) = uVar1 - 1;
  *(u32 *)(iVar3 + 0x324) = 0;
  *(u32 *)(iVar3 + 0x328) = 0;
  *(u32 *)(iVar3 + 0x380) = uVar4;
  *(u32 *)(iVar3 + 900) = uVar4;
  *(u32 *)(iVar3 + 0x388) = 0;
  *(u32 *)(iVar3 + 0x38c) = 0;
  fVar11 = (float)(int)(0x800 - (u32)(*(u16 *)(iVar7 + 0x60) >> 1)) * fVar5;
  fVar12 = (float)(int)(0x800 - (u32)(*(u16 *)(iVar7 + 0x5e) >> 1)) * fVar5;
  *(float *)(iVar3 + 0x390) = fVar5;
  *(float *)(iVar3 + 0x394) = fVar5;
  *(float *)(iVar3 + 0x398) = fVar12;
  *(float *)(iVar3 + 0x39c) = fVar11;
  *(float *)(iVar3 + 0x3a0) = *(float *)(iVar3 + 0x380) * *(float *)(iVar3 + 0x390);
  *(float *)(iVar3 + 0x3a4) = *(float *)(iVar3 + 900) * fVar5;
  *(float *)(iVar3 + 0x3a8) = *(float *)(iVar3 + 0x388) * *(float *)(iVar3 + 0x390) + fVar12;
  *(float *)(iVar3 + 0x3ac) = *(float *)(iVar3 + 0x38c) * fVar5 + fVar11;
  iVar7 = *(int *)(iVar3 + 0x1e8);
  iVar15 = (int)((float)*(int *)(iVar3 + 0x304) * *(float *)(iVar3 + 0x380) +
                *(float *)(iVar3 + 0x388));
  *(int *)(iVar3 + 0x3b0) = iVar15;
  if (iVar15 < 1) {
    iVar15 = 0;
  }
  iVar13 = (int)((float)*(int *)(iVar3 + 0x30c) * *(float *)(iVar3 + 0x380) +
                *(float *)(iVar3 + 0x388));
  *(int *)(iVar3 + 0x3b8) = iVar13;
  if (iVar13 < 1) {
    iVar13 = 0;
  }
  iVar16 = (int)((float)*(int *)(iVar3 + 0x308) * *(float *)(iVar3 + 900) +
                *(float *)(iVar3 + 0x38c));
  *(int *)(iVar3 + 0x3b4) = iVar16;
  if (iVar16 < 1) {
    iVar16 = 0;
  }
  iVar14 = (int)((float)*(int *)(iVar3 + 0x310) * *(float *)(iVar3 + 900) +
                *(float *)(iVar3 + 0x38c));
  *(int *)(iVar3 + 0x3bc) = iVar14;
  if (iVar14 < 1) {
    iVar14 = 0;
  }
  iVar6 = *(u16 *)(iVar7 + 0x5e) - 1;
  if (iVar6 <= iVar15) {
    iVar15 = iVar6;
  }
  *(int *)(iVar3 + 0x3b0) = iVar15;
  iVar15 = *(u16 *)(iVar7 + 0x5e) - 1;
  if (iVar15 <= iVar13) {
    iVar13 = iVar15;
  }
  *(int *)(iVar3 + 0x3b8) = iVar13;
  iVar15 = *(u16 *)(iVar7 + 0x60) - 1;
  if (iVar15 <= iVar16) {
    iVar16 = iVar15;
  }
  *(int *)(iVar3 + 0x3b4) = iVar16;
  iVar7 = *(u16 *)(iVar7 + 0x60) - 1;
  if (iVar7 <= iVar14) {
    iVar14 = iVar7;
  }
  *(int *)(iVar3 + 0x3bc) = iVar14;
  func_005184E4__0049CD2C(param_1);
  puVar9 = (u32 *)*piVar10;
  if (((u32)puVar9 & 0xf) == 0) {
    iVar7 = *piVar10;
  }
  else {
    do {
      *puVar9 = 0;
      puVar9 = puVar9 + 1;
      *piVar10 = (int)puVar9;
    } while (((u32)puVar9 & 0xf) != 0);
    iVar7 = *piVar10;
  }
  uVar8 = ((u32)(iVar7 - (int)puVar2) >> 4) - 1;
  if (uVar8 == 0) {
    *piVar10 = (int)puVar2;
  }
  else {
    puVar2[1] = 0;
    *puVar2 = (u64)uVar8 | 0x10000000;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0049CD2C", func_0049CD2C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 57/57 seeds, cover 0.99 */
/* ghidra */
struct code_0049D0E4 {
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
extern "C" int D_00611FFC__0049D0E4 __asm__("D_00611FFC");
extern "C" void func_00518470__0049D0E4(s32) __asm__("func_00518470");

extern "C" void func_0049D0E4(void *param_1) {
  u64 *puVar1;
  u32 uVar2;
  u32 uVar3;
  int iVar4;
  u32 uVar5;
  u32 *puVar6;
  
  puVar1 = *(u64 **)param_1;
  uVar2 = *(u32 *)(D_00611FFC__0049D0E4 + 0x31c);
  uVar3 = *(u32 *)(D_00611FFC__0049D0E4 + 0x314);
  *(u64 **)param_1 = puVar1 + 2;
  *(u32 *)(puVar1 + 2) = 0x1000101;
  *(int *)param_1 = (int)puVar1 + 0x14;
  *(u32 *)((int)puVar1 + 0x14) = 0x4000000;
  *(u64 **)param_1 = puVar1 + 3;
  *(u32 *)(puVar1 + 3) = 0;
  *(int *)param_1 = (int)puVar1 + 0x1c;
  *(u32 *)((int)puVar1 + 0x1c) = 0;
  *(u64 **)param_1 = puVar1 + 4;
  iVar4 = D_00611FFC__0049D0E4;
  *(u32 *)(D_00611FFC__0049D0E4 + 0x314) = 1;
  *(u32 *)(iVar4 + 0x31c) = 0x80000000;
  func_00518470__0049D0E4((s64)(int)param_1);
  iVar4 = D_00611FFC__0049D0E4;
  *(u32 *)(D_00611FFC__0049D0E4 + 0x314) = uVar3;
  *(u32 *)(iVar4 + 0x31c) = uVar2;
  puVar6 = *(u32 **)param_1;
  if (((u32)puVar6 & 0xf) == 0) {
    iVar4 = *(int *)param_1;
  }
  else {
    do {
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
      *(u32 **)param_1 = puVar6;
    } while (((u32)puVar6 & 0xf) != 0);
    iVar4 = *(int *)param_1;
  }
  uVar5 = ((u32)(iVar4 - (int)puVar1) >> 4) - 1;
  if (uVar5 == 0) {
    *(u64 **)param_1 = puVar1;
  }
  else {
    puVar1[1] = 0;
    *puVar1 = (u64)uVar5 | 0x10000000;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0049CD2C", func_0049D0E4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 57/57 seeds, cover 0.86 */
/* ghidra */
struct code_0049D208 {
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
extern "C" u32 D_00672630__0049D208 __asm__("D_00672630");
extern "C" u32 D_0060A078__0049D208 __asm__("D_0060A078");
extern "C" u32 D_0060A094__0049D208 __asm__("D_0060A094");
extern "C" u32 D_0060A084__0049D208 __asm__("D_0060A084");
extern "C" u32 D_0060A07C__0049D208 __asm__("D_0060A07C");
extern "C" int D_00611FFC__0049D208 __asm__("D_00611FFC");
extern "C" u32 D_0060A080__0049D208 __asm__("D_0060A080");
extern "C" int D_0060A088__0049D208 __asm__("D_0060A088");
extern "C" u32 D_0060A090__0049D208 __asm__("D_0060A090");
extern "C" int D_0060A980__0049D208 __asm__("D_0060A980");
extern "C" float D_00672634__0049D208 __asm__("D_00672634");
extern "C" float D_00672638__0049D208 __asm__("D_00672638");
extern "C" int D_0060A984__0049D208 __asm__("D_0060A984");
extern "C" float D_0067263C__0049D208 __asm__("D_0067263C");
extern "C" float D_00672640__0049D208 __asm__("D_00672640");
extern "C" float D_00672644__0049D208 __asm__("D_00672644");
extern "C" void func_005184E4__0049D208(s32) __asm__("func_005184E4");

extern "C" void func_0049D208(void *param_1) {
  u64 *puVar1;
  int iVar2;
  u32 uVar3;
  u32 uVar4;
  u32 uVar5;
  u32 uVar6;
  u32 uVar7;
  int iVar8;
  u32 uVar9;
  int iVar10;
  u32 uVar11;
  u32 *puVar12;
  float fVar13;
  float fVar14;
  int iVar15;
  int iVar16;
  float fVar17;
  int iVar18;
  int iVar19;
  
  puVar1 = *(u64 **)param_1;
  *(u64 **)param_1 = puVar1 + 2;
  *(u32 *)(puVar1 + 2) = 0x1000101;
  *(int *)param_1 = (int)puVar1 + 0x14;
  *(u32 *)((int)puVar1 + 0x14) = 0x4000000;
  uVar9 = D_00672630__0049D208;
  *(u64 **)param_1 = puVar1 + 3;
  *(u32 *)(puVar1 + 3) = 0;
  *(int *)param_1 = (int)puVar1 + 0x1c;
  *(u32 *)((int)puVar1 + 0x1c) = 0;
  *(u64 **)param_1 = puVar1 + 4;
  iVar2 = D_00611FFC__0049D208;
  uVar7 = D_0060A094__0049D208;
  uVar6 = D_0060A090__0049D208;
  iVar15 = D_0060A088__0049D208;
  uVar5 = D_0060A084__0049D208;
  uVar4 = D_0060A080__0049D208;
  uVar3 = D_0060A07C__0049D208;
  *(u32 *)(D_00611FFC__0049D208 + 0x304) = D_0060A078__0049D208;
  *(u32 *)(iVar2 + 0x308) = uVar3;
  *(u32 *)(iVar2 + 0x30c) = uVar4;
  *(u32 *)(iVar2 + 0x310) = uVar5;
  *(u32 *)(iVar2 + 0x324) = uVar6;
  *(u32 *)(iVar2 + 0x328) = uVar7;
  *(int *)(iVar2 + 0x1e8) = iVar15;
  *(u32 *)(iVar2 + 0x380) = uVar9;
  *(u32 *)(iVar2 + 900) = uVar9;
  *(u32 *)(iVar2 + 0x388) = 0;
  *(u32 *)(iVar2 + 0x38c) = 0;
  iVar8 = D_0060A984__0049D208;
  if ((*(u64 *)(*(int *)(iVar2 + 0x1e8) + 0x70) & 4) != 0) {
    fVar13 = (float)D_0060A980__0049D208;
    if (D_0060A980__0049D208 < 0) {
      fVar13 = fVar13 + D_00672634__0049D208;
    }
    *(float *)(iVar2 + 0x380) = fVar13 * D_00672638__0049D208;
    fVar13 = (float)iVar8;
    if (iVar8 < 0) {
      fVar13 = fVar13 + D_00672634__0049D208;
    }
    fVar14 = fVar13 * D_0067263C__0049D208 * D_00672640__0049D208;
    *(float *)(iVar2 + 900) = *(float *)(iVar2 + 900) * fVar13 * D_0067263C__0049D208;
    *(float *)(iVar2 + 0x38c) = fVar14;
  }
  fVar13 = D_00672644__0049D208;
  iVar8 = D_00611FFC__0049D208;
  fVar14 = (float)(int)(0x800 - (u32)(*(u16 *)(iVar15 + 0x60) >> 1)) * D_00672644__0049D208;
  fVar17 = (float)(int)(0x800 - (u32)(*(u16 *)(iVar15 + 0x5e) >> 1)) * D_00672644__0049D208;
  *(float *)(D_00611FFC__0049D208 + 0x390) = D_00672644__0049D208;
  *(float *)(iVar8 + 0x394) = fVar13;
  *(float *)(iVar8 + 0x398) = fVar17;
  *(float *)(iVar8 + 0x39c) = fVar14;
  *(float *)(iVar8 + 0x3a0) = *(float *)(iVar8 + 0x380) * *(float *)(iVar8 + 0x390);
  *(float *)(iVar8 + 0x3a4) = *(float *)(iVar8 + 900) * fVar13;
  *(float *)(iVar8 + 0x3a8) = *(float *)(iVar8 + 0x388) * *(float *)(iVar8 + 0x390) + fVar17;
  *(float *)(iVar8 + 0x3ac) = *(float *)(iVar8 + 0x38c) * fVar13 + fVar14;
  iVar15 = (int)((float)*(int *)(iVar8 + 0x304) * *(float *)(iVar8 + 0x380) +
                *(float *)(iVar8 + 0x388));
  *(int *)(iVar8 + 0x3b0) = iVar15;
  if (iVar15 < 1) {
    iVar15 = 0;
  }
  iVar2 = *(int *)(iVar8 + 0x1e8);
  iVar19 = (int)((float)*(int *)(iVar8 + 0x30c) * *(float *)(iVar8 + 0x380) +
                *(float *)(iVar8 + 0x388));
  *(int *)(iVar8 + 0x3b8) = iVar19;
  if (iVar19 < 1) {
    iVar19 = 0;
  }
  iVar18 = (int)((float)*(int *)(iVar8 + 0x308) * *(float *)(iVar8 + 900) +
                *(float *)(iVar8 + 0x38c));
  *(int *)(iVar8 + 0x3b4) = iVar18;
  if (iVar18 < 1) {
    iVar18 = 0;
  }
  iVar16 = (int)((float)*(int *)(iVar8 + 0x310) * *(float *)(iVar8 + 900) +
                *(float *)(iVar8 + 0x38c));
  *(int *)(iVar8 + 0x3bc) = iVar16;
  if (iVar16 < 1) {
    iVar16 = 0;
  }
  iVar10 = *(u16 *)(iVar2 + 0x5e) - 1;
  if (iVar10 <= iVar15) {
    iVar15 = iVar10;
  }
  *(int *)(iVar8 + 0x3b0) = iVar15;
  iVar15 = *(u16 *)(iVar2 + 0x5e) - 1;
  if (iVar15 <= iVar19) {
    iVar19 = iVar15;
  }
  *(int *)(iVar8 + 0x3b8) = iVar19;
  iVar15 = *(u16 *)(iVar2 + 0x60) - 1;
  if (iVar15 <= iVar18) {
    iVar18 = iVar15;
  }
  *(int *)(iVar8 + 0x3b4) = iVar18;
  iVar15 = *(u16 *)(iVar2 + 0x60) - 1;
  if (iVar15 <= iVar16) {
    iVar16 = iVar15;
  }
  *(int *)(iVar8 + 0x3bc) = iVar16;
  func_005184E4__0049D208((s64)(int)param_1);
  puVar12 = *(u32 **)param_1;
  if (((u32)puVar12 & 0xf) == 0) {
    iVar15 = *(int *)param_1;
  }
  else {
    do {
      *puVar12 = 0;
      puVar12 = puVar12 + 1;
      *(u32 **)param_1 = puVar12;
    } while (((u32)puVar12 & 0xf) != 0);
    iVar15 = *(int *)param_1;
  }
  uVar11 = ((u32)(iVar15 - (int)puVar1) >> 4) - 1;
  if (uVar11 == 0) {
    *(u64 **)param_1 = puVar1;
  }
  else {
    puVar1[1] = 0;
    *puVar1 = (u64)uVar11 | 0x10000000;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0049CD2C", func_0049D208);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0049CD2C", func_0049D5F0);

struct Name_0049E40C { u32 hash; s8 str[28]; };
struct ObjB_0049E40C { s32 a; };
struct ObjV_0049E40C : ObjB_0049E40C { virtual void v0(); virtual Name_0049E40C GetName(); };
struct Obj_0049E40C : ObjV_0049E40C { s32 id; };
extern "C" s32 D_006110D4__0049E40C __asm__("D_006110D4");
extern "C" s8 D_00612050__0049E40C __asm__("D_00612050");
extern "C" void func_004D2E74__0049E40C(void *, Name_0049E40C *, Obj_0049E40C *) __asm__("func_004D2E74");
static inline void reg__0049E40C(void *list, Obj_0049E40C *o) {
    o->id = D_006110D4__0049E40C;
    D_006110D4__0049E40C++;
    Name_0049E40C n = o->GetName();
    func_004D2E74__0049E40C(list, &n, o);
}
extern "C" void func_0049E40C(Obj_0049E40C *o) { reg__0049E40C(&D_00612050__0049E40C, o); }

struct Unk0049E478_0;
struct Unk0049E478_0 {
    int f0;
    int f4;
};

extern "C" void func_0049E478(int, Unk0049E478_0* a5) {
    a5->f0 = 0;
    a5->f4 = 0;
}

INCLUDE_RODATA("asm/nonmatchings/cod/0049CD2C", D_00672658);
