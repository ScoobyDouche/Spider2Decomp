#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* 2026-12-14: passes its own arg1, arg2 on to func_001C87AC explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" void func_001C87AC__001D54E8(void *, s32, s32) __asm__("func_001C87AC");
extern "C" void func_001D570C__001D54E8(void *) __asm__("func_001D570C");
extern "C" void func_003B239C__001D54E8(s32) __asm__("func_003B239C");
extern "C" void func_003B2608__001D54E8(s32, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" s32 D_005E1CB8__001D54E8 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_006307B8__001D54E8 __asm__("D_006307B8");
extern "C" M2C_UNK D_00636D78__001D54E8 __asm__("D_00636D78");

extern "C" void *func_001D54E8(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_17;
    void *temp_18;
    void *temp_19;

    temp_17 = arg0 + 0x58;
    temp_18 = arg0 + 0x94;
    temp_19 = arg0 + 0x9C;
    func_001C87AC__001D54E8(arg0, arg1, arg2);
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00636D78__001D54E8;
    func_003B239C__001D54E8(temp_17);
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    M2C_FIELD(arg0, M2C_UNK32 *, 0x7C) = 0;
    M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    M2C_FIELD(temp_18, M2C_UNK32 *, 4) = 0;
    M2C_FIELD(arg0, M2C_UNK32 *, 0x94) = 0;
    M2C_FIELD(temp_19, M2C_UNK32 *, 4) = 0;
    M2C_FIELD(arg0, s8 *, 0xA8) = 0;
    M2C_FIELD(arg0, s8 *, 0xA9) = 0;
    M2C_FIELD(arg0, s8 *, 0xAA) = 0;
    M2C_FIELD(arg0, s8 *, 0xAB) = 0;
    M2C_FIELD(arg0, s8 *, 0xAC) = 0;
    M2C_FIELD(arg0, s8 *, 0xAD) = 0;
    M2C_FIELD(arg0, s8 *, 0xAE) = 0;
    M2C_FIELD(arg0, s8 *, 0xAF) = 0;
    M2C_FIELD(arg0, s8 *, 0xB0) = 0;
    M2C_FIELD(arg0, s8 *, 0xB1) = 0;
    M2C_FIELD(arg0, s8 *, 0xB2) = 0;
    M2C_FIELD(arg0, M2C_UNK32 *, 0x9C) = 0;
    if (D_005E1CB8__001D54E8 == 0) {
        func_003B2608__001D54E8(temp_17, &D_006307B8__001D54E8, 1);
        M2C_FIELD(arg0, s8 *, 0xAA) = 0;
        M2C_FIELD(arg0, s8 *, 0xB0) = 0;
        M2C_FIELD(arg0, s8 *, 0xB1) = 0;
        M2C_FIELD(arg0, M2C_UNK32 *, 0x7C) = 0x41200000;
        M2C_FIELD(arg0, f32 *, 0x88) = 10.0f;
        M2C_FIELD(arg0, f32 *, 0x80) = 6.0f;
        M2C_FIELD(arg0, f32 *, 0x84) = 3.0f;
        M2C_FIELD(arg0, f32 *, 0x90) = 4.0f;
        M2C_FIELD(arg0, M2C_UNK32 *, 0x94) = 0x3F800000;
        M2C_FIELD(temp_18, M2C_UNK32 *, 4) = 0x3F000000;
        M2C_FIELD(arg0, M2C_UNK32 *, 0x9C) = 0x3E4CCCCD;
        M2C_FIELD(temp_19, M2C_UNK32 *, 4) = 0x3DCCCCCD;
        func_001D570C__001D54E8(arg0);
    }
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001D54E8", func_001D54E8);
#endif

extern "C" M2C_UNK func_001C8888__001D564C(void *, s32) __asm__("func_001C8888");
extern "C" M2C_UNK D_00636D78__001D564C __asm__("D_00636D78");

extern "C" void func_001D564C(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00636D78__001D564C;
    func_001C8888__001D564C(arg0, arg1);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.79 */
/* ghidra */
struct code_001D5674 {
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
extern "C" void func_003B23C4__001D5674(void *, void *) __asm__("func_003B23C4");

extern "C" void func_001D5674(void *param_1,void *param_2) {
  bool bVar1;
  int iVar2;
  s64 *plVar3;
  s64 *plVar4;
  u32 uVar5;
  
  uVar5 = 0;
  plVar4 = (s64 *)((int)param_1 + 0x58);
  plVar3 = param_2;
  do {
    bVar1 = true;
    if (*plVar4 != *plVar3) goto LAB_001d56b8;
    uVar5 = uVar5 + 1;
    plVar3 = plVar3 + 1;
    plVar4 = plVar4 + 1;
  } while (uVar5 < 4);
  bVar1 = false;
LAB_001d56b8:
  if (bVar1) {
    if (param_2 == (void *)((int)param_1 + 0x58)) {
      iVar2 = *(int *)((int)param_1 + 0x18);
    }
    else {
      func_003B23C4__001D5674((void *)((int)param_1 + 0x58),param_2);
      iVar2 = *(int *)((int)param_1 + 0x18);
    }
    if ((iVar2 >> 3 & 1U) != 0) {
      (**(code_001D5674 **)(*(int *)((int)param_1 + 0x10) + 0x19c))
                ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x198),1);
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001D54E8", func_001D5674);
#endif
