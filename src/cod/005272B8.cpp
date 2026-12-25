#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 68/68 seeds, cover 1.00 */
/* ghidra */
struct code__005272B8 {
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
extern "C" int D_0061237C__005272B8 __asm__("D_0061237C");
extern "C" u8 D_0067B4E0__005272B8 __asm__("D_0067B4E0");
extern "C" u8 D_0067B500__005272B8 __asm__("D_0067B500");

extern "C" s32 func_005272B8(s32 param_1) {
  int iVar1;
  int iVar2;
  u32 uVar3;
  u32 *puVar4;
  int iVar5;
  u32 uVar6;
  
  puVar4 = (u32 *)param_1;
  *puVar4 = &D_0067B500__005272B8;
  iVar1 = D_0061237C__005272B8;
  puVar4[3] = D_0061237C__005272B8 + puVar4[3];
  puVar4[4] = iVar1 + puVar4[4];
  *puVar4 = &D_0067B4E0__005272B8;
  puVar4[8] = iVar1 + puVar4[8];
  uVar6 = 0;
  iVar5 = 0;
  do {
    iVar2 = puVar4[8] + iVar5;
    uVar6 = uVar6 + 1;
    if (iVar2 != 0) {
      *(int *)(iVar2 + 8) = iVar1 + *(int *)(iVar2 + 8);
      for (uVar3 = 1; uVar3 <= *(int *)(iVar2 + 4) - 1U; uVar3 = uVar3 + 1) {
      }
    }
    iVar5 = iVar5 + 0xc;
  } while (uVar6 <= puVar4[7] - 1);
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/005272B8", func_005272B8);
#endif

extern "C" int func_00527374(int a4) {
    return a4;
}

extern "C" M2C_UNK func_003C7EF0__0052737C(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_0067B520__0052737C __asm__("D_0067B520");

extern "C" void func_0052737C(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_0067B520__0052737C;
    if (temp_5 != 0) {
        func_003C7EF0__0052737C(arg0, temp_5);
    }
}

extern "C" int func_005273AC(void) {
    return 1094865744;
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" void *func_00528250__005273B8(void *) __asm__("func_00528250");
extern "C" void func_00526B30__005273B8(void *, u32) __asm__("func_00526B30");
extern "C" u8 D_0067C1B8__005273B8[] __asm__("D_0067C1B8");
extern "C" u8 D_006B98A0__005273B8[] __asm__("D_006B98A0");
extern "C" u32 D_0061237C__005273B8 __asm__("D_0061237C");

extern "C" u8 *func_005273B8(u8 *self) {
    func_00528250__005273B8(self);
    *(u8 **)self = D_0067C1B8__005273B8;
    u32 *entries = (u32 *)(self + 0x28);
    u32 offset = *entries;
    *entries += D_0061237C__005273B8;
    u32 i = 0;
    do {
        u32 *slot = (u32 *)(*entries + 4 * i);
        if (slot) {
            *slot += D_0061237C__005273B8;
            func_00526B30__005273B8((void *)*slot, offset);
        }
        ++i;
    } while (i <= *(u32 *)(self + 0x24) - 1);
    func_00526B30__005273B8(D_006B98A0__005273B8, offset);
    return self;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/005272B8", func_005273B8);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/005272B8", D_0067B4E0);

INCLUDE_RODATA("asm/nonmatchings/cod/005272B8", D_0067B500);

INCLUDE_RODATA("asm/nonmatchings/cod/005272B8", D_0067B520);
