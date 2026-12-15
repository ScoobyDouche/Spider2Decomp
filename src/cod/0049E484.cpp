#include "common.h"

INCLUDE_ASM("asm/nonmatchings/cod/0049E484", func_0049E484);

INCLUDE_RODATA("asm/nonmatchings/cod/0049E484", D_00672668);

INCLUDE_RODATA("asm/nonmatchings/cod/0049E484", D_00672678);

INCLUDE_RODATA("asm/nonmatchings/cod/0049E484", D_00672688);

INCLUDE_RODATA("asm/nonmatchings/cod/0049E484", D_00672698);

INCLUDE_RODATA("asm/nonmatchings/cod/0049E484", D_006726A8);

INCLUDE_RODATA("asm/nonmatchings/cod/0049E484", D_006726B8);

INCLUDE_RODATA("asm/nonmatchings/cod/0049E484", D_006726C8);

INCLUDE_RODATA("asm/nonmatchings/cod/0049E484", D_006726D8);

INCLUDE_RODATA("asm/nonmatchings/cod/0049E484", D_006726E8);

INCLUDE_RODATA("asm/nonmatchings/cod/0049E484", D_006726F8);

INCLUDE_RODATA("asm/nonmatchings/cod/0049E484", D_00672708);

INCLUDE_RODATA("asm/nonmatchings/cod/0049E484", D_00672718);

INCLUDE_RODATA("asm/nonmatchings/cod/0049E484", D_00672728);

INCLUDE_RODATA("asm/nonmatchings/cod/0049E484", D_00672730);

INCLUDE_RODATA("asm/nonmatchings/cod/0049E484", D_00672738);

INCLUDE_RODATA("asm/nonmatchings/cod/0049E484", D_00672748);

INCLUDE_RODATA("asm/nonmatchings/cod/0049E484", D_00672758);

INCLUDE_RODATA("asm/nonmatchings/cod/0049E484", D_00672768);

INCLUDE_RODATA("asm/nonmatchings/cod/0049E484", D_00672778);

INCLUDE_RODATA("asm/nonmatchings/cod/0049E484", D_00672788);

INCLUDE_RODATA("asm/nonmatchings/cod/0049E484", D_00672798);

INCLUDE_RODATA("asm/nonmatchings/cod/0049E484", D_006727A8);

INCLUDE_RODATA("asm/nonmatchings/cod/0049E484", D_006727B8);

INCLUDE_RODATA("asm/nonmatchings/cod/0049E484", D_006727C8);

INCLUDE_RODATA("asm/nonmatchings/cod/0049E484", D_006727D8);

INCLUDE_RODATA("asm/nonmatchings/cod/0049E484", D_006727E8);

INCLUDE_RODATA("asm/nonmatchings/cod/0049E484", D_006727F8);

INCLUDE_RODATA("asm/nonmatchings/cod/0049E484", D_00672808);

INCLUDE_RODATA("asm/nonmatchings/cod/0049E484", D_00672818);

INCLUDE_RODATA("asm/nonmatchings/cod/0049E484", D_00672828);

INCLUDE_RODATA("asm/nonmatchings/cod/0049E484", D_00672838);

INCLUDE_RODATA("asm/nonmatchings/cod/0049E484", D_00672840);

INCLUDE_RODATA("asm/nonmatchings/cod/0049E484", D_00672848);

INCLUDE_RODATA("asm/nonmatchings/cod/0049E484", D_00672858);

INCLUDE_RODATA("asm/nonmatchings/cod/0049E484", D_00672868);

INCLUDE_RODATA("asm/nonmatchings/cod/0049E484", D_00672878);

INCLUDE_RODATA("asm/nonmatchings/cod/0049E484", D_00672888);

INCLUDE_RODATA("asm/nonmatchings/cod/0049E484", D_00672898);

INCLUDE_RODATA("asm/nonmatchings/cod/0049E484", D_006728A8);

INCLUDE_RODATA("asm/nonmatchings/cod/0049E484", D_006728B8);

INCLUDE_RODATA("asm/nonmatchings/cod/0049E484", D_006728C8);

INCLUDE_ASM("asm/nonmatchings/cod/0049E484", func_0049E714);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_003C7F94__0049EC14(s32) __asm__("func_003C7F94");
extern "C" s32 D_006093F4__0049EC14 __asm__("D_006093F4");
extern "C" s32 D_006093F8__0049EC14 __asm__("D_006093F8");
extern "C" s32 D_006093FC__0049EC14 __asm__("D_006093FC");
extern "C" s32 D_00609400__0049EC14 __asm__("D_00609400");
extern "C" s32 D_00609404__0049EC14 __asm__("D_00609404");
extern "C" s32 D_00609408__0049EC14 __asm__("D_00609408");
extern "C" s32 D_00680688__0049EC14 __asm__("D_00680688");

extern "C" void func_0049EC14() {
    D_006093F4__0049EC14 = 0;
    D_006093F8__0049EC14 = 0;
    D_006093FC__0049EC14 = 0;
    D_00609400__0049EC14 = 0;
    D_00609404__0049EC14 = 0;
    func_003C7F94__0049EC14(D_00680688__0049EC14);
    D_00680688__0049EC14 = 0;
    D_00609408__0049EC14 = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0049E484", func_0049EC14);
#endif

extern "C" s32 func_0049EC70(s32 arg0) {
    return arg0 >= 0x12;
}

INCLUDE_ASM("asm/nonmatchings/cod/0049E484", func_0049EC7C);

#ifdef NON_MATCHING
/* equivalent: eq 147/147 seeds, cover 0.96 */
/* ghidra */
struct code_0049EFFC {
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
extern "C" int D_00611FFC__0049EFFC __asm__("D_00611FFC");
extern "C" float D_006728FC__0049EFFC __asm__("D_006728FC");
extern "C" float D_00672900__0049EFFC __asm__("D_00672900");
extern "C" float D_00672904__0049EFFC __asm__("D_00672904");

extern "C" float func_0049EFFC(void *param_1) {
  float fVar1;
  float fVar2;
  
  fVar2 = *(float *)(D_00611FFC__0049EFFC + 0x200) - *(float *)param_1;
  fVar1 = *(float *)(D_00611FFC__0049EFFC + 0x208) - *(float *)((int)param_1 + 8);
  fVar1 = D_00672904__0049EFFC - ((fVar1 * fVar1 + fVar2 * fVar2) - D_006728FC__0049EFFC) * D_00672900__0049EFFC;
  if (0.0f <= fVar1) {
    fVar2 = D_00672904__0049EFFC;
    if (fVar1 <= D_00672904__0049EFFC) {
      fVar2 = fVar1;
    }
  }
  else {
    fVar2 = 0.0f;
  }
  return fVar2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0049E484", func_0049EFFC);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0049E484", func_0049F0B8);
