#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void *func_003C7EA0__002F5E1C(M2C_UNK, M2C_UNK *) __asm__("func_003C7EA0");
extern "C" M2C_UNK D_006852C8__002F5E1C __asm__("D_006852C8");

extern "C" void func_002F5E1C(void *arg0) {
    void *temp_2;
    void *temp_3;

    temp_3 = arg0 + 0x44;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(temp_3, f32 *, 0xC) = 0.5f;
    M2C_FIELD(arg0, f32 *, 0x44) = (f32) M2C_FIELD(&D_006852C8__002F5E1C, f32 *, 0);
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(&D_006852C8__002F5E1C, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(&D_006852C8__002F5E1C, f32 *, 8);
    temp_2 = func_003C7EA0__002F5E1C(0x10, &D_006852C8__002F5E1C);
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, void **, 0x58) = temp_2;
    M2C_FIELD(temp_2, s32 *, 0) = 0;
    M2C_FIELD(temp_2, s32 *, 4) = 0;
    M2C_FIELD(temp_2, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002F5E1C", func_002F5E1C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 165/165 seeds, cover 0.96 */
/* m2c --context */
extern "C" void func_001395AC__002F5E9C(void *, s32) __asm__("func_001395AC");
extern "C" void func_002F5A38__002F5E9C(void *, s32) __asm__("func_002F5A38");
extern "C" void func_002F5B10__002F5E9C(void *) __asm__("func_002F5B10");
extern "C" void func_003C7EF0__002F5E9C(s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_005E10F0__002F5E9C __asm__("D_005E10F0");

extern "C" void func_002F5E9C(void *arg0) {
    s32 temp_3_2;
    s32 temp_3_5;
    s32 temp_4_2;
    s32 var_2;
    s32 var_2_2;
    u32 temp_5;
    void *temp_17;
    void *temp_2;
    void *temp_3;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_4;

    temp_3 = M2C_FIELD(arg0, void **, 0x3C);
    if (temp_3 == NULL) {
        goto block_6;
    }
    M2C_FIELD(temp_3, s32 *, 4) = (s32) (M2C_FIELD(temp_3, s32 *, 4) - 1);
    temp_4 = M2C_FIELD(arg0, void **, 0x3C);
    if (M2C_FIELD(temp_4, s8 *, 0) == 0) {
        goto block_5;
    }
    if (M2C_FIELD(temp_4, s32 *, 4) != 0) {
        goto block_6;
    }
    if (temp_4 == NULL) {
        goto block_6;
    }
    func_002F5A38__002F5E9C(temp_4, 3);
    goto block_6;
block_5:
    func_002F5B10__002F5E9C(temp_4);
block_6:
    M2C_FIELD(arg0, void **, 0x3C) = NULL;
    temp_17 = M2C_FIELD(arg0, void **, 0x58);
    if (temp_17 == NULL) {
        goto block_14;
    }
    temp_4_2 = M2C_FIELD(temp_17, s32 *, 0);
    temp_3_2 = M2C_FIELD(temp_17, s32 *, 4);
    var_2 = temp_4_2;
    if (temp_4_2 == temp_3_2) {
        goto block_9;
    }
loop_8:
    var_2 += 4;
    if (var_2 != temp_3_2) {
        goto loop_8;
    }
block_9:
    if (temp_4_2 == 0) {
        goto block_13;
    }
    temp_5 = ((s32) (M2C_FIELD(temp_17, s32 *, 0xC) - temp_4_2) >> 2) * 4;
    if (temp_5 < 0x81U) {
        goto block_12;
    }
    func_003C7EF0__002F5E9C(temp_4_2);
    goto block_13;
block_12:
    func_001395AC__002F5E9C((void *) temp_4_2, (s32) temp_5);
block_13:
    func_003C7EF0__002F5E9C((s32) temp_17);
block_14:
    M2C_FIELD(arg0, void **, 0x58) = NULL;
    var_2_2 = 0;
    if (arg0 == NULL) {
        goto block_16;
    }
    var_2_2 = M2C_FIELD(arg0, s32 *, 0x14) == (s32) &D_005E10F0__002F5E9C;
block_16:
    if (var_2_2 == 0) {
        goto block_27;
    }
    if (arg0 == NULL) {
        goto block_27;
    }
    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    temp_3_3 = M2C_FIELD(arg0, void **, 0xC);
    if (temp_2 == NULL) {
        goto block_20;
    }
    M2C_FIELD(temp_2, void **, 0xC) = temp_3_3;
    goto block_21;
block_20:
    M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x14), void **, 0) = temp_3_3;
block_21:
    temp_3_4 = M2C_FIELD(arg0, void **, 0xC);
    if (temp_3_4 != NULL) {
        goto block_23;
    }
    goto block_25;
block_23:
    M2C_FIELD(temp_3_4, void **, 0x10) = (void *) M2C_FIELD(arg0, void **, 0x10);
    goto block_26;
block_25:
    M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x14), void **, 4) = (void *) M2C_FIELD(arg0, void **, 0x10);
block_26:
    temp_3_5 = M2C_FIELD(arg0, s32 *, 0x14);
    M2C_FIELD(temp_3_5, s32 *, 8) = (s32) (M2C_FIELD(temp_3_5, s32 *, 8) - 1);
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, void **, 0xC) = NULL;
    M2C_FIELD(arg0, void **, 0x10) = NULL;
block_27:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002F5E1C", func_002F5E9C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 110/110 seeds, cover 1.00 */
/* ghidra */
struct code__002F6028 {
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
extern "C" u32 D_006852C8__002F6028 __asm__("D_006852C8");
extern "C" u32 D_006852D0__002F6028 __asm__("D_006852D0");
extern "C" u32 D_006852CC__002F6028 __asm__("D_006852CC");
extern "C" s32 func_0030AD58__002F6028(s32) __asm__("func_0030AD58");
extern "C" s32 func_003BAB84__002F6028(void *) __asm__("func_003BAB84");
extern "C" s32 func_003BD938__002F6028(void *, void *) __asm__("func_003BD938");

extern "C" u32 func_002F6028(int param_1) {
  u32 uVar1;
  s32 lVar2;
  int iVar3;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_40 = *(u32 *)(_frame + 0x0);
  u32 &uStack_3c = *(u32 *)(_frame + 0x4);
  u32 &uStack_38 = *(u32 *)(_frame + 0x8);
  u32 &uStack_30 = *(u32 *)(_frame + 0x10);
  u32 &uStack_2c = *(u32 *)(_frame + 0x14);
  u32 &uStack_28 = *(u32 *)(_frame + 0x18);
  
  lVar2 = func_003BAB84__002F6028(param_1 + 0x38);
  if (lVar2 == 0) {
    iVar3 = *(int *)(param_1 + 4);
    if ((*(u32 *)(iVar3 + 8) & 0x10000000) == 0) {
      iVar3 = *(int *)(iVar3 + 0x30);
    }
    else {
      func_0030AD58__002F6028(iVar3);
      iVar3 = *(int *)(iVar3 + 0x30);
    }
    uStack_40 = *(u32 *)(iVar3 + 0x30);
    uStack_3c = *(u32 *)(iVar3 + 0x34);
    uStack_38 = *(u32 *)(iVar3 + 0x38);
    uStack_30 = D_006852C8__002F6028;
    uStack_2c = D_006852CC__002F6028;
    uStack_28 = D_006852D0__002F6028;
    uVar1 = func_003BD938__002F6028(&uStack_40,&uStack_30);
    *(u32 *)(param_1 + 0x38) = uVar1;
    uVar1 = *(u32 *)(param_1 + 0x38);
  }
  else {
    uVar1 = *(u32 *)(param_1 + 0x38);
  }
  return uVar1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002F5E1C", func_002F6028);
#endif
