#include "common.h"

#ifdef NON_MATCHING
/* equivalent: eq 40/40 seeds, cover 1.00 */
/* ghidra */
struct code__004DD748 {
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
extern "C" u8 D_00677E98__004DD748 __asm__("D_00677E98");
extern "C" u8 D_00677EE0__004DD748 __asm__("D_00677EE0");
extern "C" u8 D_00677EF8__004DD748 __asm__("D_00677EF8");

extern "C" void func_004DD748(u32 *param_1,int *param_2) {
  u16 uVar1;
  u32 *puVar2;
  int iVar3;
  u32 *puVar4;
  int iVar5;
  u32 uVar6;
  u32 uVar7;
  int iVar8;
  int *piVar9;
  u32 uVar10;
  
  puVar2 = (u32 *)*param_2;
  piVar9 = puVar2 + 4;
  *param_2 = (int)(puVar2 + 8);
  puVar2[5] = &D_00677EF8__004DD748;
  puVar2[4] = 0;
  puVar2[5] = &D_00677EE0__004DD748;
  puVar2[7] = puVar2 + 8;
  puVar2[6] = 0;
  iVar3 = *param_2;
  *param_2 = iVar3 + 0x14;
  *(int *)(iVar3 + 8) = iVar3 + 0x14;
  iVar8 = *param_2 + 0xc;
  *param_2 = iVar8;
  *(int *)(iVar3 + 0x1c) = iVar8;
  *param_2 = *param_2 + *(int *)(iVar3 + 0x18) * 0x88;
  uVar6 = 0;
  if (*(int *)(iVar3 + 0x18) != 0) {
    do {
      uVar7 = 0;
      uVar10 = uVar6 + 1;
      do {
        if ((*(u32 *)(uVar6 * 0x88 + iVar8 + 4) & 1 << (uVar7 & 0x1f)) != 0) {
          switch(uVar7) {
          case 0:
          case 1:
          case 6:
          case 7:
          case 8:
          case 9:
            uVar1 = *(u16 *)*param_2;
            *(u16 **)(uVar6 * 0x88 + iVar8 + uVar7 * 4 + 8) = (u16 *)*param_2;
            iVar5 = *param_2 + (u32)uVar1 * 0xc + 4;
            break;
          case 2:
          case 3:
          case 4:
          case 5:
            uVar1 = *(u16 *)*param_2;
            *(u16 **)(uVar6 * 0x88 + iVar8 + uVar7 * 4 + 8) = (u16 *)*param_2;
            iVar5 = *param_2 + (u32)uVar1 * 0x10 + 4;
            break;
          default:
            goto switchD_004dd810_default;
          }
          *param_2 = iVar5;
        }
switchD_004dd810_default:
        uVar7 = uVar7 + 1;
      } while (uVar7 < 0x20);
      uVar6 = uVar10;
    } while (uVar10 < *(u32 *)(iVar3 + 0x18));
  }
  puVar2[2] = piVar9;
  puVar2[3] = 0;
  *puVar2 = 1;
  puVar2[1] = &D_00677E98__004DD748;
  *piVar9 = *piVar9 + 1;
  puVar4 = (u32 *)*param_1;
  *puVar4 = puVar2;
  *param_1 = puVar4 + 1;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004DD748", func_004DD748);
#endif
