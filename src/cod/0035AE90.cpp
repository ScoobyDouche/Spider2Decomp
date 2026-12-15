#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 159/159 seeds, cover 0.83 */
extern "C" void *func_00108BBC__0035AE90(s32, void *) __asm__("func_00108BBC");
extern "C" M2C_UNK func_00289BF8__0035AE90(s32) __asm__("func_00289BF8");
extern "C" M2C_UNK func_002EBD30__0035AE90(s32, s32, s32) __asm__("func_002EBD30");
extern "C" s32 func_003A7590__0035AE90(void *, M2C_UNK) __asm__("func_003A7590");
extern "C" M2C_UNK func_003B239C__0035AE90(void *) __asm__("func_003B239C");
extern "C" M2C_UNK func_003B2608__0035AE90(void *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" void *D_005E2710__0035AE90 __asm__("D_005E2710");
extern "C" M2C_UNK D_00652B20__0035AE90 __asm__("D_00652B20");

extern "C" void func_0035AE90(void *arg0, s32 arg1) {
    s64 sp[4];
    s32 temp_17;
    s32 var_6;
    void **temp_5;
    void **temp_5_2;
    void **temp_5_3;
    void *temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_4;
    void *var_5;

    var_6 = 0;
    M2C_FIELD(arg0, s32 *, 0x6C) = arg1;
    if ((arg1 == 1) || (arg1 == 3)) {
        var_6 = 1;
    }
    temp_3 = M2C_FIELD(arg0, void **, 0x60);
    if (var_6 != 0) {
        M2C_FIELD(temp_3, s8 *, 0x5C) = 1;
    } else {
        M2C_FIELD(temp_3, s8 *, 0x5C) = 0;
    }
    temp_4 = M2C_FIELD(arg0, void **, 0x60);
    if ((u32) (arg1 - 2) < 2U) {
        M2C_FIELD(temp_4, s8 *, 0x5D) = 1;
    } else {
        M2C_FIELD(temp_4, s8 *, 0x5D) = 0;
    }
    if (D_005E2710__0035AE90 != NULL) {
        temp_5 = M2C_FIELD(D_005E2710__0035AE90, void ***, 0x1C8);
        if (temp_5 != NULL) {
            temp_3_2 = *temp_5;
            if (M2C_FIELD(temp_3_2, s32 (**)(void *, void **, s32), 0x20C)((void *)temp_5 + M2C_FIELD(temp_3_2, s16 *, 0x208), temp_5, var_6) != 0) {
                temp_5_2 = M2C_FIELD(D_005E2710__0035AE90, void ***, 0x1C8);
                temp_3_3 = *temp_5_2;
                temp_17 = M2C_FIELD(temp_3_3, s32 (**)(void *, void **), 0x214)((void *)temp_5_2 + M2C_FIELD(temp_3_3, s16 *, 0x210), temp_5_2);
                func_003B239C__0035AE90(sp);
                func_003B2608__0035AE90(sp, &D_00652B20__0035AE90, 0x2F);
                var_5 = func_00108BBC__0035AE90(temp_17, sp);
            } else {
                var_5 = NULL;
            }
            if (var_5 != NULL) {
                temp_2 = M2C_FIELD(var_5, void **, 0x10);
                M2C_FIELD(temp_2, M2C_UNK (**)(void *, void *), 0x1CC)((void *)var_5 + M2C_FIELD(temp_2, s16 *, 0x1C8), var_5);
                temp_5_3 = M2C_FIELD(D_005E2710__0035AE90, void ***, 0x1C8);
                temp_3_4 = *temp_5_3;
                func_00289BF8__0035AE90(M2C_FIELD(M2C_FIELD(temp_3_4, void *(**)(void *, void **), 0x214)((void *)temp_5_3 + M2C_FIELD(temp_3_4, s16 *, 0x210), temp_5_3), s32 *, 0x44));
            }
            func_002EBD30__0035AE90(func_003A7590__0035AE90(D_005E2710__0035AE90, 0), (s32)arg1, (s32)0);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0035AE90", func_0035AE90);
#endif

/* m2c --context */
extern "C" void func_0035AE90__0035AFF4(void *, s32) __asm__("func_0035AE90");
struct func_0035AFF4_V1B { char pad[60]; };
struct func_0035AFF4_V1 : func_0035AFF4_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void f(s32); };
extern "C" void func_0035AFF4(void *arg0) {
    void *temp_2;
    void *temp_6;

    func_0035AE90__0035AFF4(arg0, M2C_FIELD(arg0, s32 *, 0x68));
    temp_6 = M2C_FIELD(arg0, void **, 0x60);
    temp_2 = M2C_FIELD(temp_6, void **, 0x3C);
    ((func_0035AFF4_V1 *)temp_6)->f(2);
}

#ifdef NON_MATCHING
/* equivalent: eq 85/85 seeds, cover 1.00 */
/* ghidra */
struct code_0035B038 {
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
extern "C" void func_00351594__0035B038(void *) __asm__("func_00351594");
extern "C" void func_0035450C__0035B038(void *, s32, s32, s32) __asm__("func_0035450C");
extern "C" void func_003545FC__0035B038(void *, s32, s32, s32) __asm__("func_003545FC");
extern "C" void func_00354B60__0035B038(void *, s32, s32) __asm__("func_00354B60");
extern "C" void func_00355204__0035B038(void *, s32) __asm__("func_00355204");
extern "C" void func_0035B334__0035B038(void *, s32) __asm__("func_0035B334");
extern "C" void * func_00457CF8__0035B038(void *, void *) __asm__("func_00457CF8");

extern "C" void func_0035B038(void *param_1) {
  int iVar1;
  void *pvVar2;
  int *piVar3;
  u8 _frame[0x20] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_20)[16] = *(u8 (*)[16])(_frame + 0x0);
  
  func_00351594__0035B038(param_1);
  *(u32 *)((int)param_1 + 0x68) = *(u32 *)((int)param_1 + 0x6c);
  iVar1 = *(int *)(*(int *)((int)param_1 + 0x60) + 0x3c);
  pvVar2 = (void *)(**(code_0035B038 **)(iVar1 + 0xac))
                             (*(int *)((int)param_1 + 0x60) + (int)*(short *)(iVar1 + 0xa8));
  func_00354B60__0035B038(pvVar2,(s32)*(int *)(*(int *)((int)param_1 + 0xc) + 0x1c),-1);
  func_0035B334__0035B038(param_1,0);
  iVar1 = *(int *)(*(int *)((int)param_1 + 0x60) + 0x3c);
  pvVar2 = (void *)(**(code_0035B038 **)(iVar1 + 0xac))
                             (*(int *)((int)param_1 + 0x60) + (int)*(short *)(iVar1 + 0xa8));
  func_00355204__0035B038(pvVar2,1);
  iVar1 = *(int *)(*(int *)((int)param_1 + 0x60) + 0x3c);
  pvVar2 = (void *)(**(code_0035B038 **)(iVar1 + 0xb4))
                             (*(int *)((int)param_1 + 0x60) + (int)*(short *)(iVar1 + 0xb0));
  func_0035450C__0035B038(pvVar2,3,0,0);
  iVar1 = *(int *)(*(int *)((int)param_1 + 0x60) + 0x3c);
  pvVar2 = (void *)(**(code_0035B038 **)(iVar1 + 0xb4))
                             (*(int *)((int)param_1 + 0x60) + (int)*(short *)(iVar1 + 0xb0));
  func_003545FC__0035B038(pvVar2,0xf,0x11,3);
  iVar1 = *(int *)(*(int *)((int)param_1 + 0x60) + 0x3c);
  pvVar2 = (void *)(**(code_0035B038 **)(iVar1 + 0xb4))
                             (*(int *)((int)param_1 + 0x60) + (int)*(short *)(iVar1 + 0xb0));
  func_003545FC__0035B038(pvVar2,9,0x11,9);
  iVar1 = *(int *)(*(int *)((int)param_1 + 0x60) + 0x3c);
  pvVar2 = (void *)(**(code_0035B038 **)(iVar1 + 0xb4))
                             (*(int *)((int)param_1 + 0x60) + (int)*(short *)(iVar1 + 0xb0));
  func_003545FC__0035B038(pvVar2,2,0x11,8);
  iVar1 = *(int *)(*(int *)((int)param_1 + 0x60) + 0x3c);
  pvVar2 = (void *)(**(code_0035B038 **)(iVar1 + 0xb4))
                             (*(int *)((int)param_1 + 0x60) + (int)*(short *)(iVar1 + 0xb0));
  func_003545FC__0035B038(pvVar2,0,0x11,7);
  iVar1 = *(int *)(*(int *)((int)param_1 + 0x60) + 0x3c);
  piVar3 = (int *)(**(code_0035B038 **)(iVar1 + 0xb4))
                            (*(int *)((int)param_1 + 0x60) + (int)*(short *)(iVar1 + 0xb0));
  func_00457CF8__0035B038(auStack_20,piVar3 + 1);
  iVar1 = *(int *)(*piVar3 + 0x4c);
  (**(code_0035B038 **)(iVar1 + 0xf4))(*piVar3 + (int)*(short *)(iVar1 + 0xf0),auStack_20);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0035AE90", func_0035B038);
#endif

/* ghidra */
typedef s32 code(...);
extern "C" void func_00355204__0035B1E0(void *, s32) __asm__("func_00355204");
extern "C" void func_0035B334__0035B1E0(void *, s32) __asm__("func_0035B334");

extern "C" void func_0035B1E0(s32 param_1) {
  int iVar1;
  int iVar2;
  s32 uVar3;
  
  iVar1 = *(int *)((int)param_1 + 0x60);
  iVar2 = *(int *)(iVar1 + 0x3c);
  uVar3 = (**(code **)(iVar2 + 0xac))(iVar1 + *(short *)(iVar2 + 0xa8));
  func_00355204__0035B1E0(uVar3,0);
  func_0035B334__0035B1E0(param_1,1);
  return;
}
