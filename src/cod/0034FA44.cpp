#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 20/20 seeds, cover 0.89 */
/* ghidra */
struct code_0034FA44 {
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
extern "C" int D_0060A984__0034FA44 __asm__("D_0060A984");
extern "C" float D_006520A4__0034FA44 __asm__("D_006520A4");
extern "C" float D_006520A8__0034FA44 __asm__("D_006520A8");
extern "C" float D_006520AC__0034FA44 __asm__("D_006520AC");
extern "C" float D_006520B0__0034FA44 __asm__("D_006520B0");
extern "C" u8 D_005E20A8__0034FA44 __asm__("D_005E20A8");
extern "C" u8 D_00651CE0__0034FA44 __asm__("D_00651CE0");
extern "C" s32 func_00352E54__0034FA44(void *, s32) __asm__("func_00352E54");
extern "C" void func_00511BC0__0034FA44(void *, void *, void *, void *, s32, f32, f32) __asm__("func_00511BC0");

extern "C" void func_0034FA44(void *param_1) {
  s32 lVar1;
  int iVar2;
  u32 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fStack_4c;
  u8 auStack_40 [4];
  int aiStack_3c [3];
  
  lVar1 = func_00352E54__0034FA44(&D_005E20A8__0034FA44,(s32)*(int *)((int)param_1 + 0x54));
  func_00511BC0__0034FA44((void *)lVar1,&D_00651CE0__0034FA44,auStack_40,aiStack_3c,1,*(float *)((int)param_1 + 0x78),
                *(float *)((int)param_1 + 0x7c));
  fVar11 = D_006520B0__0034FA44;
  fVar9 = (float)D_0060A984__0034FA44;
  if (D_0060A984__0034FA44 < 0) {
    fVar9 = fVar9 + D_006520A4__0034FA44;
  }
  fVar9 = fVar9 * D_006520A8__0034FA44;
  if (fVar9 == 0.0f) {
    fVar9 = D_006520AC__0034FA44;
  }
  fVar7 = (float)aiStack_3c[0];
  if (aiStack_3c[0] < 0) {
    fVar7 = fVar7 + D_006520A4__0034FA44;
  }
  iVar4 = 0;
  if (0 < *(int *)((int)param_1 + 200)) {
    iVar6 = 0;
    iVar5 = 0;
    do {
      fStack_4c = *(float *)((int)param_1 + 0x74);
      fVar10 = *(float *)(iVar5 + *(int *)((int)param_1 + 0xd0) + 0xc);
      uVar3 = *(u32 *)((int)param_1 + 0x90) & 0xf0;
      fVar8 = *(float *)((int)param_1 + 0x70);
      if (uVar3 == 0x20) {
        fVar10 = fVar10 * fVar11;
LAB_0034fba0:
        fVar8 = fVar8 - fVar10;
      }
      else if ((0x20 < uVar3) && (uVar3 == 0x40)) goto LAB_0034fba0;
      uVar3 = *(u32 *)((int)param_1 + 0x90) & 0xf00;
      if (uVar3 == 0x200) {
        fStack_4c = (fStack_4c +
                    (((float)iVar4 + fVar11) - (float)*(int *)((int)param_1 + 200) * fVar11) *
                    *(float *)((int)param_1 + 0xbc)) - (fVar7 / fVar9) * fVar11;
      }
      else if (uVar3 < 0x201) {
        if (uVar3 == 0x100) {
          fStack_4c = fStack_4c + (float)iVar4 * *(float *)((int)param_1 + 0xbc);
        }
      }
      else if (uVar3 == 0x400) {
        fStack_4c = (fStack_4c +
                    (float)(iVar4 - (*(int *)((int)param_1 + 200) + -1)) *
                    *(float *)((int)param_1 + 0xbc)) - fVar7 / fVar9;
      }
      iVar2 = iVar6 + *(int *)((int)param_1 + 0xd0);
      iVar4 = iVar4 + 1;
      iVar6 = iVar6 + 0x24;
      *(float *)(iVar2 + 4) = fVar8;
      *(float *)(iVar2 + 8) = fStack_4c;
      iVar5 = iVar5 + 0x24;
    } while (iVar4 < *(int *)((int)param_1 + 200));
  }
  lVar1 = func_00352E54__0034FA44(&D_005E20A8__0034FA44,(s32)*(int *)((int)param_1 + 0x54));
  fVar7 = *(float *)((int)param_1 + 0x7c);
  iVar4 = *(int *)((int)lVar1 + 4) + (0x41 - *(int *)((int)lVar1 + 0x14)) * 0x1c;
  iVar5 = *(int *)(iVar4 + 0x14);
  fVar10 = (float)*(int *)(iVar4 + 0xc) * D_006520B0__0034FA44;
  fVar11 = D_006520B0__0034FA44;
  lVar1 = func_00352E54__0034FA44(&D_005E20A8__0034FA44,4);
  iVar4 = *(int *)((int)lVar1 + 4) + (0x21 - *(int *)((int)lVar1 + 0x14)) * 0x1c;
  *(float *)((int)param_1 + 0xc0) =
       (((float)*(int *)(iVar4 + 0xc) * fVar11 + (float)*(int *)(iVar4 + 0x14)) *
        (*(float *)((int)param_1 + 0xb4) / fVar9) - (fVar10 + (float)iVar5) * (fVar7 / fVar9)) +
       D_006520AC__0034FA44;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0034FA44", func_0034FA44);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 * func_0034DF14__0034FD54(void *, s32, s32, s32, s32, s32, f32, f32, f32) __asm__("func_0034DF14");
extern "C" s32 D_005E2088__0034FD54 __asm__("D_005E2088");
extern "C" M2C_UNK D_00659150__0034FD54 __asm__("D_00659150");
extern "C" M2C_UNK D_00685698__0034FD54 __asm__("D_00685698");

extern "C" s32 *func_0034FD54(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    void *temp_3;

    func_0034DF14__0034FD54(arg0, arg1, 0, arg3, arg4, arg5, 0.0f, 0.0f, 1.0f);
    M2C_FIELD(arg0, s8 *, 0x108) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x4C) = &D_00659150__0034FD54;
    if (D_005E2088__0034FD54 == 0) {
        temp_3 = arg0 + 0xF0;
        M2C_FIELD(arg0, f32 *, 0xF0) = (f32) M2C_FIELD(&D_00685698__0034FD54, f32 *, 0);
        M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(&D_00685698__0034FD54, f32 *, 4);
        M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(&D_00685698__0034FD54, f32 *, 8);
        M2C_FIELD(arg0, f32 *, 0x104) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0xFC) = 1.0f;
        M2C_FIELD(arg0, f32 *, 0x100) = 0.0f;
        M2C_FIELD(arg0, s8 *, 0x108) = 0;
    }
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0034FA44", func_0034FD54);
#endif

extern "C" void func_0034FDFC(void *arg0, void *arg1) {
    void *temp_2;

    temp_2 = arg0 + 0xF0;
    M2C_FIELD(arg0, f32 *, 0xF0) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
}
