#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00187A6C", func_00187A6C);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_00105170__00187EDC(void *, s32, f32) __asm__("func_00105170");
extern "C" void func_0018C938__00187EDC(void *, s32, s32) __asm__("func_0018C938");
extern "C" s32 D_005DFA34__00187EDC __asm__("D_005DFA34");

extern "C" void func_00187EDC(void *arg0, void *arg1) {
    M2C_UNK (*temp_6)(void *, M2C_UNK);
    void **temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;

    if (M2C_FIELD(arg1, s32 *, 0x24) != 0) {
        temp_3 = M2C_FIELD(arg0, void **, 0x10);
        func_00105170__00187EDC(M2C_FIELD(temp_3, void *(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x60)), D_005DFA34__00187EDC, 0.1f);
        if (M2C_FIELD(arg1, f32 *, 0x18) <= 100.0f) {
            func_0018C938__00187EDC(arg0, 0x40001, 1);
            temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
            temp_2 = M2C_FIELD(temp_3_2, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x68));
            temp_3_3 = *temp_2;
            temp_6 = M2C_FIELD(temp_3_3, M2C_UNK (**)(void *, M2C_UNK), 0x474);
            temp_6((void *)temp_2 + M2C_FIELD(temp_3_3, s16 *, 0x470), 9);
        }
    } else {
        func_0018C938__00187EDC(arg0, 0x1001, 1);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00187A6C", func_00187EDC);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00187A6C", func_00187FB4);

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
/* ghidra */
struct code_001882C0 {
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
extern "C" float D_0062B440__001882C0 __asm__("D_0062B440");
extern "C" u8 D_0062B444__001882C0 __asm__("D_0062B444");
extern "C" s32 func_0018A0EC__001882C0(s32, s32) __asm__("func_0018A0EC");
extern "C" void func_0018C938__001882C0(void *, s32, s32) __asm__("func_0018C938");
extern "C" void func_0030AD58__001882C0(void *) __asm__("func_0030AD58");

extern "C" void func_001882C0(void *param_1,void *param_2) {
  void *pvVar1;
  float *pfVar2;
  int iVar3;
  s32 lVar4;
  float fVar5;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_30 = *(float *)(_frame + 0x0);
  float &fStack_2c = *(float *)(_frame + 0x4);
  float &fStack_28 = *(float *)(_frame + 0x8);
  
  if (((s32)*(int *)((int)param_1 + 0xcc) == 0) ||
     (lVar4 = func_0018A0EC__001882C0((s32)(int)param_1,(s32)*(int *)((int)param_1 + 0xcc)), lVar4 == 0)) {
    func_0018C938__001882C0(param_1,0x40001,1);
  }
  else {
    iVar3 = (**(code_001882C0 **)(*(int *)((int)param_1 + 0x10) + 100))
                      ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x60));
    pvVar1 = *(void **)(iVar3 + 4);
    if ((*(u32 *)((int)pvVar1 + 8) & 0x10000000) == 0) {
      iVar3 = *(int *)((int)pvVar1 + 0x30);
    }
    else {
      func_0030AD58__001882C0(pvVar1);
      iVar3 = *(int *)((int)pvVar1 + 0x30);
    }
    pfVar2 = *(float **)((int)param_1 + 0xcc);
    fStack_28 = pfVar2[2] - *(float *)((int)param_2 + 0x10);
    fStack_30 = *pfVar2 - *(float *)((int)param_2 + 8);
    fStack_2c = pfVar2[1] - *(float *)((int)param_2 + 0xc);
    fVar5 = fStack_28 * fStack_28 + fStack_2c * fStack_2c + fStack_30 * fStack_30;
    if (D_0062B440__001882C0 < fVar5) {
      fVar5 = D_0062B444__001882C0 / sqrtf(fVar5);
      fStack_28 = fStack_28 * fVar5;
      fStack_30 = fStack_30 * fVar5;
      fStack_2c = fStack_2c * fVar5;
    }
    if (*(float *)(iVar3 + 0x28) * fStack_28 +
        *(float *)(iVar3 + 0x24) * fStack_2c + *(float *)(iVar3 + 0x20) * fStack_30 < 0.0f) {
      func_0018C938__001882C0(param_1,0x40001,1);
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00187A6C", func_001882C0);
#endif

extern "C" s32 func_0018A0EC__00188460(void *, s32) __asm__("func_0018A0EC");
extern "C" M2C_UNK func_0018C938__00188460(void *, M2C_UNK, M2C_UNK) __asm__("func_0018C938");

extern "C" void func_00188460(void *arg0) {
    s32 temp_5;

    temp_5 = M2C_FIELD(arg0, s32 *, 0xCC);
    if ((temp_5 != 0) && (func_0018A0EC__00188460(arg0, temp_5) == 0)) {
        func_0018C938__00188460(arg0, 0x1001, 1);
    }
}

extern "C" M2C_UNK func_00457DD0(M2C_UNK *, M2C_UNK);
extern "C" M2C_UNK D_006815E8;

extern "C" void func_001884AC(void) {
    func_00457DD0(&D_006815E8, 2);
}

INCLUDE_ASM("asm/nonmatchings/cod/00187A6C", func_001884D0);

INCLUDE_ASM("asm/nonmatchings/cod/00187A6C", func_001886C4);
