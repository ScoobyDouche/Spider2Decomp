#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_001C0A84__00200EE8(void *) __asm__("func_001C0A84");
extern "C" s32 func_00457E60__00200EE8(s32, s32) __asm__("func_00457E60");
extern "C" M2C_UNK D_006385A0__00200EE8 __asm__("D_006385A0");

extern "C" void func_00200EE8(void *arg0) {
    M2C_UNK (*temp_6)(void *, s32);
    s32 var_2;
    void **temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_4;
    void *temp_4_2;

    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    func_00457E60__00200EE8((s32) (arg0 + 0x34), (s32) &D_006385A0__00200EE8);
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x68));
    temp_3_2 = *temp_2;
    temp_6 = M2C_FIELD(temp_3_2, M2C_UNK (**)(void *, s32), 0x474);
    temp_6((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x470), M2C_FIELD(arg0, s32 *, 0x40));
    temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_2 = M2C_FIELD(temp_3_3, void *(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x60));
    M2C_FIELD(temp_2_2, s32 *, 0x18) = (s32) (M2C_FIELD(temp_2_2, s32 *, 0x18) & 0xFFFBFFFF);
    temp_3_4 = M2C_FIELD(arg0, void **, 0x10);
    temp_4 = M2C_FIELD(temp_3_4, void *(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_4, s16 *, 0x60));
    if (M2C_FIELD(arg0, s8 *, 0x49) != 0) {
        var_2 = M2C_FIELD(temp_4, s32 *, 0x18) | 0x200;
    } else {
        var_2 = M2C_FIELD(temp_4, s32 *, 0x18) & ~0x200;
    }
    M2C_FIELD(temp_4, s32 *, 0x18) = var_2;
    temp_3_5 = M2C_FIELD(arg0, void **, 0x10);
    temp_4_2 = M2C_FIELD(temp_3_5, void *(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_5, s16 *, 0x60));
    if (M2C_FIELD(arg0, s8 *, 0x4B) != 0) {
        M2C_FIELD(temp_4_2, s32 *, 0x18) = (s32) (M2C_FIELD(temp_4_2, s32 *, 0x18) | 0x02000000);
    } else {
        M2C_FIELD(temp_4_2, s32 *, 0x18) = (s32) (M2C_FIELD(temp_4_2, s32 *, 0x18) & 0xFDFFFFFF);
    }
    func_001C0A84__00200EE8(arg0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00200EE8", func_00200EE8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 229/229 seeds, cover 0.87 */
/* ghidra */
struct code_00200FFC {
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
extern "C" int D_005E062C__00200FFC __asm__("D_005E062C");
extern "C" float D_00638BE0__00200FFC __asm__("D_00638BE0");
extern "C" u8 D_006824E0__00200FFC __asm__("D_006824E0");
extern "C" void func_001596C4__00200FFC(void *, f32) __asm__("func_001596C4");
extern "C" s32 func_002F6DF4__00200FFC(void *, void *, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("func_002F6DF4");
extern "C" void func_003B2608__00200FFC(void *, s32, s32) __asm__("func_003B2608");

extern "C" u8 D_00638BD0__00200FFC __asm__("D_00638BD0");
extern "C" s32 func_00200FFC(void *param_1,float param_2) {
  short sVar1;
  int *piVar2;
  void *pvVar3;
  int iVar4;
  u32 uVar5;
  s32 uVar6;
  s32 lVar7;
  float fVar8;
  
  func_001596C4__00200FFC(param_1,param_2);
  uVar5 = 1;
  if (*(char *)((int)param_1 + 0x5a) == '\0') {
    fVar8 = *(float *)((int)param_1 + 0x50) - param_2;
    *(float *)((int)param_1 + 0x50) = fVar8;
    if (fVar8 < 0.0f) {
      *(u32 *)((int)param_1 + 0x50) = 0;
    }
    uVar5 = (u32)(*(int *)((int)param_1 + 0x48) < 1);
    if (0 < *(int *)((int)param_1 + 0x48)) {
      if (*(float *)((int)param_1 + 0x50) <= 0.0f) {
        iVar4 = **(int **)((int)param_1 + 0x44);
        *(int *)((int)param_1 + 0x40) = iVar4;
        if (*(char *)(iVar4 + 0x3b1) == '\0') {
          *(int *)((int)param_1 + 0x4c) = *(int *)((int)param_1 + 0x4c) + 1;
          iVar4 = *(int *)((int)param_1 + 0x40);
        }
        else {
          iVar4 = *(int *)((int)param_1 + 0x40);
        }
        if (*(char *)(iVar4 + 0x3b0) != '\0') {
          *(u8 *)(iVar4 + 0x3b0) = 0;
        }
        piVar2 = *(int **)((int)param_1 + 0x40);
        iVar4 = *piVar2;
        sVar1 = *(short *)(iVar4 + 0x588);
        uVar6 = (**(code_00200FFC **)(*(int *)((int)param_1 + 0x10) + 0x6c))
                          ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x68));
        (**(code_00200FFC **)(iVar4 + 0x58c))((int)piVar2 + (int)sVar1,uVar6);
        if (*(char *)((int)param_1 + 0x58) == '\0') {
          piVar2 = (int *)(**(code_00200FFC **)(*(int *)((int)param_1 + 0x10) + 0x6c))
                                    ((int)param_1 +
                                     (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x68));
          lVar7 = (**(code_00200FFC **)(*piVar2 + 0x1c))((int)piVar2 + (int)*(short *)(*piVar2 + 0x18));
          if (lVar7 != 0) {
            *(u8 *)((int)param_1 + 0x58) = 1;
            if (D_005E062C__00200FFC == 0) {
              func_003B2608__00200FFC(&D_006824E0__00200FFC,((s32)&D_00638BD0__00200FFC),0x18);
              D_005E062C__00200FFC = 1;
            }
            piVar2 = (int *)(**(code_00200FFC **)(*(int *)((int)param_1 + 0x10) + 0x6c))
                                      ((int)param_1 +
                                       (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x68));
            pvVar3 = (void *)(**(code_00200FFC **)(*piVar2 + 0x24))
                                       ((int)piVar2 + (int)*(short *)(*piVar2 + 0x20));
            func_002F6DF4__00200FFC(pvVar3, &D_006824E0__00200FFC, D_00638BE0__00200FFC, D_00638BE0__00200FFC, D_00638BE0__00200FFC, D_00638BE0__00200FFC, D_00638BE0__00200FFC, (f32)0, (f32)0, (f32)0);
          }
          iVar4 = *(int *)((int)param_1 + 0x44);
        }
        else {
          iVar4 = *(int *)((int)param_1 + 0x44);
        }
        *(u32 *)((int)param_1 + 0x50) = *(u32 *)((int)param_1 + 0x54);
        *(int *)((int)param_1 + 0x44) = iVar4 + 4;
        if (iVar4 + 4 == *(int *)((int)param_1 + 0x34)) {
          *(u32 *)((int)param_1 + 0x44) = *(u32 *)((int)param_1 + 0x30);
          *(int *)((int)param_1 + 0x48) = *(int *)((int)param_1 + 0x48) + -1;
          if (*(int *)((int)param_1 + 0x4c) == 0) {
            *(u32 *)((int)param_1 + 0x48) = 0;
          }
          *(u32 *)((int)param_1 + 0x4c) = 0;
        }
        iVar4 = *(int *)((int)param_1 + 0x48);
      }
      else {
        iVar4 = *(int *)((int)param_1 + 0x48);
      }
      uVar5 = (u32)(iVar4 < 1);
    }
  }
  return uVar5;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00200EE8", func_00200FFC);
#endif

extern "C" void func_001C0AB0__002011F8(void *) __asm__("func_001C0AB0");

extern "C" void func_002011F8(void *arg0) {
    func_001C0AB0__002011F8(arg0);
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = (s32) M2C_FIELD(arg0, s32 *, 0x30);
}

extern "C" M2C_UNK func_001C0A84__00201228(void *) __asm__("func_001C0A84");

extern "C" void func_00201228(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) M2C_FIELD(arg0, s32 *, 0x30);
    func_001C0A84__00201228(arg0);
}
