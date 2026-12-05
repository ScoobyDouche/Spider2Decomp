#include "common.h"
#include "m2c_macros.h"

extern "C" void *func_004D34D4__004E0A9C(M2C_UNK, M2C_UNK, M2C_UNK) __asm__("func_004D34D4");
extern "C" M2C_UNK D_00678300__004E0A9C __asm__("D_00678300");

extern "C" void *func_004E0A9C(s32 arg0) {
    void *temp_16;
    void *temp_2;
    void *temp_2_2;
    void *temp_4;

    temp_2 = func_004D34D4__004E0A9C(0xC, 4, 0);
    temp_16 = arg0 + 4;
    M2C_FIELD(temp_2, void **, 4) = temp_16;
    M2C_FIELD(temp_2, M2C_UNK **, 0) = &D_00678300__004E0A9C;
    temp_2_2 = M2C_FIELD(temp_16, void **, 8);
    temp_4 = temp_2 + 4;
    if (temp_2_2 != NULL) {
        M2C_FIELD(temp_4, s32 *, 4) = (s32) M2C_FIELD(temp_2_2, s32 *, 4);
    } else {
        M2C_FIELD(temp_4, s32 *, 4) = 0;
    }
    return temp_2;
}

extern "C" M2C_UNK func_004DD748__004E0B04(s32 *, s32) __asm__("func_004DD748");
extern "C" void func_004E0B04(s32, char *arg1, s32 *arg2, s32 arg3) {
    s32 i;
    *arg2 = (*arg2 + 3) & ~3;
    for (i = 0; i < *(s32 *)(arg1 + 0x28); i++) func_004DD748__004E0B04(arg2, arg3);
}

#ifdef NON_MATCHING
/* equivalent: eq 44/44 seeds, cover 1.00 */
/* ghidra */
struct code__004E0B84 {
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
extern "C" s32 func_004DD8DC__004E0B84(s32, s32, s32, s32, s32, s32, s32) __asm__("func_004DD8DC");

extern "C" void func_004E0B84(s32 param_1,int *param_2,u32 *param_3,s32 param_4,
                  s32 param_5) {
  u32 *puVar1;
  u32 *puVar2;
  u32 uVar3;
  int iVar4;
  int iVar5;
  u32 uVar6;
  u32 uVar7;
  int iVar8;
  u32 uVar9;
  
  iVar8 = 0;
  puVar1 = (u32 *)param_2[2];
  puVar2 = (u32 *)param_2[3];
  *param_3 = *param_3 + 3 & 0xfffffffc;
  *(u32 *)param_4 = *(u32 *)param_4 + 3 & 0xfffffffc;
  uVar9 = *puVar2 + 3 & 0xfffffffc;
  *puVar2 = uVar9;
  uVar3 = *puVar1;
  *puVar2 = uVar9 + 4;
  *puVar1 = *puVar1 + 3 & 0xfffffffc;
  iVar5 = param_2[1];
  if (0 < *(int *)(iVar5 + 0x28)) {
    iVar4 = *param_2;
    while( true ) {
      uVar7 = iVar8 + *(int *)(iVar5 + 0x24);
      uVar6 = uVar7 + 0x1f;
      if (-1 < (int)uVar7) {
        uVar6 = uVar7;
      }
      if ((*(u32 *)(((int)uVar6 >> 5) * 4 + *(int *)(iVar4 + 0x60)) & 1 << (uVar7 & 0x1f)) != 0) {
        func_004DD8DC__004E0B84(*param_3,param_4,param_5,uVar3,uVar9,*puVar1,*puVar2);
        *param_3 = *param_3 + 8;
      }
      iVar8 = iVar8 + 1;
      *puVar1 = *puVar1 + *(int *)(*puVar1 + 4) * 8 + 8;
      iVar5 = param_2[1];
      if (*(int *)(iVar5 + 0x28) <= iVar8) break;
      iVar4 = *param_2;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004E0A9C", func_004E0B84);
#endif
