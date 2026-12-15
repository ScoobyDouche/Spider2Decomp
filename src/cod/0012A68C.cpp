#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 174/174 seeds, cover 0.98 */
/* ghidra */
typedef void code_0012A68C(...);
extern "C" char D_006259C8__0012A68C __asm__("D_006259C8");
extern "C" char D_00626FC0__0012A68C __asm__("D_00626FC0");
extern "C" s32 func_0012A8E4__0012A68C(void *, void *) __asm__("func_0012A8E4");
extern "C" void func_003B2514__0012A68C(void *, s32) __asm__("func_003B2514");
extern "C" void func_003B2608__0012A68C(void *, s32, s32) __asm__("func_003B2608");
extern "C" s32 func_0058E6C8__0012A68C() __asm__("func_0058E6C8");

extern "C" void func_0012A68C(void *param_1,s32 param_2,float param_3) {
  int iVar1;
  s32 lVar2;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_50)[32] = *(u8 (*)[32])(_frame + 0x0);
  
  if (param_2 == 0xd) {
    func_003B2608__0012A68C(auStack_50,(s32)&D_00626FC0__0012A68C,0x18);
    lVar2 = func_0012A8E4__0012A68C(param_1,auStack_50);
    if (lVar2 != 0) {
      if (*(int *)((int)param_1 + 0x24) == 0xe) {
        *(u32 *)((int)param_1 + 0x20) = 0xd;
      }
      else {
        iVar1 = func_0058E6C8__0012A68C();
        if ((float)iVar1 * 4.656613e-10f < *(float *)((int)param_1 + 0x4c)) {
          *(u32 *)((int)param_1 + 0x20) = 0xe;
        }
        else {
          *(u32 *)((int)param_1 + 0x20) = 0xd;
        }
      }
      goto LAB_0012a72c;
    }
  }
  *(int *)((int)param_1 + 0x20) = (int)param_2;
LAB_0012a72c:
  *(float *)((int)param_1 + 0x30) = param_3;
  *(u32 *)((int)param_1 + 0x34) = 0;
  *(u8 *)((int)param_1 + 0x3c) = 1;
  func_003B2514__0012A68C(param_1,(s32)&D_006259C8__0012A68C);
  *(float *)&*(u32 *)((int)param_1 + 0x78) = 0.75f;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0012A68C", func_0012A68C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 73/73 seeds, cover 1.00; audit 1.00 (audit fix: (f32)(s32)(n*0.75f)*0.05f) */
extern "C" void func_0012A778(void *arg0, s32 parg1, s32 parg2, s32 parg3) {
    f32 temp_f2;
    s32 (*temp_8)(void *, s32, M2C_UNK, s32, f32);
    s32 temp_7;
    void **temp_5;
    void *temp_2;
    void *temp_3;
    void *temp_3_2;

    if (M2C_FIELD(arg0, f32 *, 0x48) != 0.0f) {
        temp_5 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x6C), void ***, 4);
        temp_3 = *temp_5;
        temp_2 = M2C_FIELD(temp_3, void *(**)(void *, void **, s32, s32), 0x214)((void *)temp_5 + M2C_FIELD(temp_3, s16 *, 0x210), temp_5, parg2, parg3);
        temp_7 = M2C_FIELD(temp_2, s32 *, 0x24);
        temp_3_2 = M2C_FIELD(temp_2, void **, 0);
        temp_8 = M2C_FIELD(temp_3_2, s32 (**)(void *, s32, M2C_UNK, s32, f32), 0x5FC);
        s32 n = temp_8((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x5F8), temp_7 & 0xFFFFFF00, 0, temp_7, 10.0f) - 1;
        if (n >= 4) {
            temp_f2 = M2C_FIELD(arg0, f32 *, 0x48) + (f32)(s32)((f32)n * 0.75f) * 0.05f;
            M2C_FIELD(arg0, f32 *, 0x44) = temp_f2;
            if (temp_f2 > 0.9f) {
                M2C_FIELD(arg0, f32 *, 0x44) = 0.9f;
            }
        }
        return;
    }
    M2C_FIELD(arg0, f32 *, 0x44) = 0.0f;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0012A68C", func_0012A778);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef s32 code(...);
extern "C" s32 func_00129E34__0012A874(void *) __asm__("func_00129E34");

extern "C" u32 func_0012A874(s32 param_1) {
  int *piVar1;
  int iVar2;
  s32 lVar3;
  
  if (*(char *)((int)param_1 + 0x3c) == '\0') {
    piVar1 = *(int **)(*(int *)((int)param_1 + 0x6c) + 4);
    iVar2 = *piVar1;
    lVar3 = (**(code **)(iVar2 + 0x1c))((int)piVar1 + (int)*(short *)(iVar2 + 0x18));
    if (lVar3 == 0) {
      return 0;
    }
    lVar3 = func_00129E34__0012A874(param_1);
    if (lVar3 == 0) {
      return 0;
    }
  }
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0012A68C", func_0012A874);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 108/108 seeds, cover 0.98 */
/* ghidra */
struct code_0012A8E4 {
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
extern "C" int D_005DF628__0012A8E4 __asm__("D_005DF628");
extern "C" s64 D_00680B80__0012A8E4 __asm__("D_00680B80");
extern "C" void func_003B2608__0012A8E4(s32, s32, u8) __asm__("func_003B2608");

extern "C" u8 D_00626FE8__0012A8E4 __asm__("D_00626FE8");
extern "C" u32 func_0012A8E4(int param_1,u64 *param_2) {
  int *piVar1;
  bool bVar2;
  int iVar3;
  s64 lVar4;
  u32 uVar5;
  u64 *puVar6;
  int iVar7;
  u64 *puVar8;
  int iVar9;
  int iVar10;
  
  piVar1 = *(int **)(*(int *)(param_1 + 0x6c) + 4);
  iVar3 = *piVar1;
  lVar4 = (**(code_0012A8E4 **)(iVar3 + 0x1c))((int)piVar1 + (int)*(short *)(iVar3 + 0x18));
  if (lVar4 == 0) {
    return 0;
  }
  if (D_005DF628__0012A8E4 == 0) {
    func_003B2608__0012A8E4(((s32)&D_00680B80__0012A8E4),((s32)&D_00626FE8__0012A8E4),0x18);
    D_005DF628__0012A8E4 = 1;
    iVar3 = *(int *)(param_1 + 0x6c);
  }
  else {
    iVar3 = *(int *)(param_1 + 0x6c);
  }
  iVar9 = **(int **)(iVar3 + 4);
  iVar3 = (**(code_0012A8E4 **)(iVar9 + 0x24))((int)*(int **)(iVar3 + 4) + (int)*(short *)(iVar9 + 0x20));
  iVar3 = *(int *)(iVar3 + 0x3c);
  if (iVar3 == 0) {
    iVar9 = 0;
    goto LAB_0012aa60;
  }
  iVar9 = *(int *)(iVar3 + 0x10);
  iVar10 = *(int *)(iVar9 + 4);
  iVar7 = *(int *)(iVar10 + 4);
  if (iVar7 == 0) {
    iVar9 = *(int *)(iVar9 + 4);
  }
  else {
    do {
      uVar5 = 0;
      puVar6 = (u64 *)(iVar7 + 0x10);
      puVar8 = param_2;
      do {
        uVar5 = uVar5 + 1;
        if (*puVar6 != *puVar8) {
          bVar2 = *puVar6 < *puVar8;
          goto LAB_0012a9d0;
        }
        puVar8 = puVar8 + 1;
        puVar6 = puVar6 + 1;
      } while (uVar5 < 4);
      bVar2 = false;
LAB_0012a9d0:
      if (bVar2) {
        iVar7 = *(int *)(iVar7 + 0xc);
      }
      else {
        iVar10 = iVar7;
        iVar7 = *(int *)(iVar7 + 8);
      }
    } while (iVar7 != 0);
    iVar9 = *(int *)(iVar9 + 4);
  }
  if (iVar10 == iVar9) {
LAB_0012aa44:
    iVar10 = iVar9;
  }
  else {
    uVar5 = 0;
    puVar6 = (u64 *)(iVar10 + 0x10);
    puVar8 = param_2;
    do {
      uVar5 = uVar5 + 1;
      if (*puVar8 != *puVar6) {
        bVar2 = *puVar8 < *puVar6;
        goto LAB_0012aa38;
      }
      puVar6 = puVar6 + 1;
      puVar8 = puVar8 + 1;
    } while (uVar5 < 4);
    bVar2 = false;
LAB_0012aa38:
    if (bVar2) goto LAB_0012aa44;
  }
  iVar9 = 0;
  if (iVar10 != *(int *)(*(int *)(iVar3 + 0x10) + 4)) {
    iVar9 = *(int *)(iVar10 + 0x30);
  }
LAB_0012aa60:
  if (iVar9 != 0) {
    return 1;
  }
  puVar8 = &D_00680B80__0012A8E4;
  uVar5 = 0;
  do {
    uVar5 = uVar5 + 1;
    if (*param_2 != *puVar8) {
      bVar2 = false;
      goto LAB_0012aaac;
    }
    puVar8 = puVar8 + 1;
    param_2 = param_2 + 1;
  } while (uVar5 < 4);
  bVar2 = true;
LAB_0012aaac:
  if (bVar2) {
    return 1;
  }
  return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0012A68C", func_0012A8E4);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/0012A68C", D_00626FE8);
