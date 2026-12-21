#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 225/225 seeds, cover 0.97; arm 24/24 states, cover 0.03 */
/* ghidra */
struct code__00251B40 {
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
extern "C" u32 D_0063FAB8__00251B40 __asm__("D_0063FAB8");
extern "C" u32 D_00682980__00251B40 __asm__("D_00682980");
extern "C" u32 D_00682970__00251B40 __asm__("D_00682970");
extern "C" u32 D_00682978__00251B40 __asm__("D_00682978");
extern "C" u32 D_00682988__00251B40 __asm__("D_00682988");
extern "C" u32 D_00682990__00251B40 __asm__("D_00682990");
extern "C" u32 D_006829A0__00251B40 __asm__("D_006829A0");
extern "C" u32 D_00682998__00251B40 __asm__("D_00682998");
extern "C" u32 D_006829A8__00251B40 __asm__("D_006829A8");
extern "C" u32 D_006829B0__00251B40 __asm__("D_006829B0");
extern "C" u32 D_006829F0__00251B40 __asm__("D_006829F0");
extern "C" u32 D_006829E0__00251B40 __asm__("D_006829E0");
extern "C" u32 D_006829F8__00251B40 __asm__("D_006829F8");
extern "C" u32 D_006829CC__00251B40 __asm__("D_006829CC");
extern "C" u32 D_006829DC__00251B40 __asm__("D_006829DC");
extern "C" u32 D_006829EC__00251B40 __asm__("D_006829EC");
extern "C" u32 D_00682A00__00251B40 __asm__("D_00682A00");
extern "C" u32 D_00682974__00251B40 __asm__("D_00682974");
extern "C" u32 D_00682984__00251B40 __asm__("D_00682984");
extern "C" u32 D_00682994__00251B40 __asm__("D_00682994");
extern "C" u32 D_006829A4__00251B40 __asm__("D_006829A4");
extern "C" u32 D_006829B4__00251B40 __asm__("D_006829B4");
extern "C" u32 D_006829B8__00251B40 __asm__("D_006829B8");
extern "C" u32 D_006829BC__00251B40 __asm__("D_006829BC");
extern "C" u32 D_006829C0__00251B40 __asm__("D_006829C0");
extern "C" u32 D_006829C4__00251B40 __asm__("D_006829C4");
extern "C" u32 D_006829C8__00251B40 __asm__("D_006829C8");
extern "C" u32 D_006829D0__00251B40 __asm__("D_006829D0");
extern "C" u32 D_006829D4__00251B40 __asm__("D_006829D4");
extern "C" u32 D_006829D8__00251B40 __asm__("D_006829D8");
extern "C" u32 D_006829E4__00251B40 __asm__("D_006829E4");
extern "C" u32 D_006829E8__00251B40 __asm__("D_006829E8");
extern "C" u32 D_006829F4__00251B40 __asm__("D_006829F4");
extern "C" u32 D_00682A04__00251B40 __asm__("D_00682A04");
extern "C" u32 D_00682A08__00251B40 __asm__("D_00682A08");
extern "C" u8 D_0060A530__00251B40 __asm__("D_0060A530");
extern "C" u32 D_00682A10__00251B40 __asm__("D_00682A10");
extern "C" u8 D_00682A2C__00251B40 __asm__("D_00682A2C");
extern "C" u32 D_00682A18__00251B40 __asm__("D_00682A18");
extern "C" u32 D_00682A20__00251B40 __asm__("D_00682A20");
extern "C" u32 D_00682A28__00251B40 __asm__("D_00682A28");
extern "C" u32 D_00682A14__00251B40 __asm__("D_00682A14");
extern "C" u32 D_00682A24__00251B40 __asm__("D_00682A24");
extern "C" u8 D_006110C8__00251B40 __asm__("D_006110C8");
extern "C" u8 D_00682A40__00251B40 __asm__("D_00682A40");
extern "C" u32 D_00682A50__00251B40 __asm__("D_00682A50");
extern "C" u32 D_00682A60__00251B40 __asm__("D_00682A60");
extern "C" u32 D_00682A5C__00251B40 __asm__("D_00682A5C");
extern "C" u32 D_00682A64__00251B40 __asm__("D_00682A64");
extern "C" u32 D_00682A68__00251B40 __asm__("D_00682A68");
extern "C" u32 D_00682A6C__00251B40 __asm__("D_00682A6C");
extern "C" u32 D_00682A70__00251B40 __asm__("D_00682A70");
extern "C" u32 D_00682A54__00251B40 __asm__("D_00682A54");
extern "C" u32 D_00682A58__00251B40 __asm__("D_00682A58");
extern "C" u32 D_00682A74__00251B40 __asm__("D_00682A74");
extern "C" u32 D_00682A7C__00251B40 __asm__("D_00682A7C");
extern "C" u32 D_00682A8C__00251B40 __asm__("D_00682A8C");
extern "C" u32 D_00682A90__00251B40 __asm__("D_00682A90");
extern "C" u32 D_00682A9C__00251B40 __asm__("D_00682A9C");
extern "C" u32 D_00682A78__00251B40 __asm__("D_00682A78");
extern "C" u32 D_00682A80__00251B40 __asm__("D_00682A80");
extern "C" u32 D_00682A84__00251B40 __asm__("D_00682A84");
extern "C" u32 D_00682A88__00251B40 __asm__("D_00682A88");
extern "C" u32 D_00682A94__00251B40 __asm__("D_00682A94");
extern "C" u32 D_00682A98__00251B40 __asm__("D_00682A98");
extern "C" u32 D_00682AA0__00251B40 __asm__("D_00682AA0");
extern "C" u32 D_00682AA4__00251B40 __asm__("D_00682AA4");
extern "C" u32 D_00682AA8__00251B40 __asm__("D_00682AA8");
extern "C" u32 D_00682AAC__00251B40 __asm__("D_00682AAC");
extern "C" u32 D_00682AB0__00251B40 __asm__("D_00682AB0");
extern "C" u32 D_00682AB4__00251B40 __asm__("D_00682AB4");
extern "C" u32 D_00682AB8__00251B40 __asm__("D_00682AB8");
extern "C" u32 D_00682ABC__00251B40 __asm__("D_00682ABC");
extern "C" u32 D_00682AC0__00251B40 __asm__("D_00682AC0");
extern "C" u32 D_00682AC4__00251B40 __asm__("D_00682AC4");
extern "C" u32 D_00682AC8__00251B40 __asm__("D_00682AC8");
extern "C" u32 D_00682ACC__00251B40 __asm__("D_00682ACC");
extern "C" u32 D_00682AD0__00251B40 __asm__("D_00682AD0");
extern "C" u32 D_00682AD4__00251B40 __asm__("D_00682AD4");
extern "C" u32 D_00682ADC__00251B40 __asm__("D_00682ADC");
extern "C" u32 D_00682AD8__00251B40 __asm__("D_00682AD8");
extern "C" u8 D_00619518__00251B40 __asm__("D_00619518");
extern "C" u8 D_00682C50__00251B40 __asm__("D_00682C50");
extern "C" u32 D_00682C88__00251B40 __asm__("D_00682C88");
extern "C" u32 D_00682C98__00251B40 __asm__("D_00682C98");
extern "C" u32 D_0063FABC__00251B40 __asm__("D_0063FABC");
extern "C" u32 D_00682C90__00251B40 __asm__("D_00682C90");
extern "C" u32 D_00682CA0__00251B40 __asm__("D_00682CA0");
extern "C" u32 D_00682CA8__00251B40 __asm__("D_00682CA8");
extern "C" u32 D_00682CB8__00251B40 __asm__("D_00682CB8");
extern "C" u32 D_00682CB0__00251B40 __asm__("D_00682CB0");
extern "C" u32 D_00682CC0__00251B40 __asm__("D_00682CC0");
extern "C" u32 D_00682CBC__00251B40 __asm__("D_00682CBC");
extern "C" u32 D_00682CD0__00251B40 __asm__("D_00682CD0");
extern "C" u32 D_00682CC8__00251B40 __asm__("D_00682CC8");
extern "C" u32 D_00682C8C__00251B40 __asm__("D_00682C8C");
extern "C" u32 D_00682C9C__00251B40 __asm__("D_00682C9C");
extern "C" u32 D_00682CAC__00251B40 __asm__("D_00682CAC");
extern "C" u32 D_00682CCC__00251B40 __asm__("D_00682CCC");
extern "C" u32 D_00682CD8__00251B40 __asm__("D_00682CD8");
extern "C" int D_005E06AC__00251B40 __asm__("D_005E06AC");
extern "C" u32 D_005E0730__00251B40 __asm__("D_005E0730");
extern "C" u32 D_005E06C0__00251B40 __asm__("D_005E06C0");
extern "C" u32 D_00682CDC__00251B40 __asm__("D_00682CDC");
extern "C" void func_001395AC__00251B40(void *, s32) __asm__("func_001395AC");
extern "C" int func_00139810__00251B40(int) __asm__("func_00139810");
extern "C" s32 func_002519E4__00251B40(s32, int) __asm__("func_002519E4");
extern "C" void func_00251A88__00251B40(void *, s32) __asm__("func_00251A88");
extern "C" void func_00251AD8__00251B40(void *) __asm__("func_00251AD8");
extern "C" void func_003B2608__00251B40(s32, s32, u8) __asm__("func_003B2608");
extern "C" s32 func_0058C0A8__00251B40(s32, s32) __asm__("func_0058C0A8");

extern "C" u8 D_005E06A8__00251B40 __asm__("D_005E06A8");
extern "C" u8 D_005E0668__00251B40 __asm__("D_005E0668");
extern "C" u8 D_00682A30__00251B40 __asm__("D_00682A30");
extern "C" u8 D_0063F9B8__00251B40 __asm__("D_0063F9B8");
extern "C" u8 D_00682AE0__00251B40 __asm__("D_00682AE0");
extern "C" u8 D_006385D8__00251B40 __asm__("D_006385D8");
extern "C" u8 D_00682B00__00251B40 __asm__("D_00682B00");
extern "C" u8 D_0063F9C0__00251B40 __asm__("D_0063F9C0");
extern "C" u8 D_00682B10__00251B40 __asm__("D_00682B10");
extern "C" u8 D_0063F9C8__00251B40 __asm__("D_0063F9C8");
extern "C" u8 D_00682B20__00251B40 __asm__("D_00682B20");
extern "C" u8 D_0063F9D0__00251B40 __asm__("D_0063F9D0");
extern "C" u8 D_00682B30__00251B40 __asm__("D_00682B30");
extern "C" u8 D_0063F9D8__00251B40 __asm__("D_0063F9D8");
extern "C" u8 D_00682B40__00251B40 __asm__("D_00682B40");
extern "C" u8 D_0063F9E0__00251B40 __asm__("D_0063F9E0");
extern "C" u8 D_00682B50__00251B40 __asm__("D_00682B50");
extern "C" u8 D_0063F9E8__00251B40 __asm__("D_0063F9E8");
extern "C" u8 D_00682B60__00251B40 __asm__("D_00682B60");
extern "C" u8 D_0063F9F8__00251B40 __asm__("D_0063F9F8");
extern "C" u8 D_00682B70__00251B40 __asm__("D_00682B70");
extern "C" u8 D_0063FA00__00251B40 __asm__("D_0063FA00");
extern "C" u8 D_00682B80__00251B40 __asm__("D_00682B80");
extern "C" u8 D_0063FA08__00251B40 __asm__("D_0063FA08");
extern "C" u8 D_00682B90__00251B40 __asm__("D_00682B90");
extern "C" u8 D_0063FA10__00251B40 __asm__("D_0063FA10");
extern "C" u8 D_00682BA0__00251B40 __asm__("D_00682BA0");
extern "C" u8 D_0063FA18__00251B40 __asm__("D_0063FA18");
extern "C" u8 D_00682BB0__00251B40 __asm__("D_00682BB0");
extern "C" u8 D_0063FA28__00251B40 __asm__("D_0063FA28");
extern "C" u8 D_00682BC0__00251B40 __asm__("D_00682BC0");
extern "C" u8 D_0063FA30__00251B40 __asm__("D_0063FA30");
extern "C" u8 D_00682BD0__00251B40 __asm__("D_00682BD0");
extern "C" u8 D_0063FA38__00251B40 __asm__("D_0063FA38");
extern "C" u8 D_00682BE0__00251B40 __asm__("D_00682BE0");
extern "C" u8 D_0063FA48__00251B40 __asm__("D_0063FA48");
extern "C" u8 D_00682BF0__00251B40 __asm__("D_00682BF0");
extern "C" u8 D_0063FA58__00251B40 __asm__("D_0063FA58");
extern "C" u8 D_00682C00__00251B40 __asm__("D_00682C00");
extern "C" u8 D_0063FA60__00251B40 __asm__("D_0063FA60");
extern "C" u8 D_00682C10__00251B40 __asm__("D_00682C10");
extern "C" u8 D_0063FA70__00251B40 __asm__("D_0063FA70");
extern "C" u8 D_00682C20__00251B40 __asm__("D_00682C20");
extern "C" u8 D_0063FA78__00251B40 __asm__("D_0063FA78");
extern "C" u8 D_00682C30__00251B40 __asm__("D_00682C30");
extern "C" u8 D_0063FA80__00251B40 __asm__("D_0063FA80");
extern "C" u8 D_00682C40__00251B40 __asm__("D_00682C40");
extern "C" u8 D_0063FA88__00251B40 __asm__("D_0063FA88");
extern "C" u8 D_00682C58__00251B40 __asm__("D_00682C58");
extern "C" u8 D_0063FA98__00251B40 __asm__("D_0063FA98");
extern "C" u8 D_00682C68__00251B40 __asm__("D_00682C68");
extern "C" u8 D_0063FAA0__00251B40 __asm__("D_0063FAA0");
extern "C" u8 D_00682C78__00251B40 __asm__("D_00682C78");
extern "C" u8 D_0063FAB0__00251B40 __asm__("D_0063FAB0");
extern "C" void func_00251B40(s32 param_1,s32 param_2) {
  u32 *puVar1;
  int iVar2;
  u32 uVar3;
  
  if (param_2 == 0xffff) {
    if (param_1 == 0) {
      func_00251AD8__00251B40(((s32)&D_005E06A8__00251B40));
      if (D_005E06AC__00251B40 != 0) {
        func_001395AC__00251B40(D_005E06AC__00251B40,0xc);
      }
      func_00251A88__00251B40(((s32)&D_005E0668__00251B40),2);
    }
    else {
      D_00682980__00251B40 = 0;
      D_00682970__00251B40 = D_0063FAB8__00251B40;
      D_00682978__00251B40 = 0;
      D_00682988__00251B40 = 0;
      D_00682990__00251B40 = 0;
      D_006829A0__00251B40 = 0;
      D_00682998__00251B40 = D_0063FAB8__00251B40;
      D_006829A8__00251B40 = 0;
      D_006829B0__00251B40 = D_0063FAB8__00251B40;
      D_006829F0__00251B40 = D_0063FAB8__00251B40;
      D_006829E0__00251B40 = 0;
      D_006829F8__00251B40 = 0;
      D_006829CC__00251B40 = 0;
      D_006829DC__00251B40 = 0;
      D_006829EC__00251B40 = D_0063FAB8__00251B40;
      D_00682A00__00251B40 = 0;
      D_00682974__00251B40 = 0;
      D_00682984__00251B40 = D_0063FAB8__00251B40;
      D_00682994__00251B40 = 0;
      D_006829A4__00251B40 = 0;
      D_006829B4__00251B40 = 0;
      D_006829B8__00251B40 = 0;
      D_006829BC__00251B40 = 0;
      D_006829C0__00251B40 = 0;
      D_006829C4__00251B40 = D_0063FAB8__00251B40;
      D_006829C8__00251B40 = 0;
      D_006829D0__00251B40 = 0;
      D_006829D4__00251B40 = 0;
      D_006829D8__00251B40 = D_0063FAB8__00251B40;
      D_006829E4__00251B40 = 0;
      D_006829E8__00251B40 = 0;
      D_006829F4__00251B40 = 0;
      D_00682A04__00251B40 = D_0063FAB8__00251B40;
      D_00682A08__00251B40 = 0;
      D_00682A10__00251B40 = 0;
      D_00682A2C__00251B40 = D_0060A530__00251B40;
      D_00682A18__00251B40 = D_0063FAB8__00251B40;
      D_00682A20__00251B40 = 0;
      D_00682A28__00251B40 = 0;
      D_00682A14__00251B40 = 0;
      D_00682A24__00251B40 = 0;
      uVar3 = D_0063FAB8__00251B40;
      func_0058C0A8__00251B40(((s32)&D_00682A30__00251B40),((s32)&D_0063F9B8__00251B40));
      D_00682A40__00251B40 = D_006110C8__00251B40;
      D_00682A64__00251B40 = 0;
      D_00682A68__00251B40 = 0;
      D_00682A6C__00251B40 = 0;
      D_00682A70__00251B40 = 0;
      D_00682A78__00251B40 = 0;
      D_00682A80__00251B40 = 0;
      D_00682A84__00251B40 = 0;
      D_00682A8C__00251B40 = 0;
      D_00682A90__00251B40 = 0;
      D_00682A94__00251B40 = 0;
      D_00682A98__00251B40 = 0;
      D_00682A7C__00251B40 = 0;
      D_00682AA4__00251B40 = 0;
      D_00682AA8__00251B40 = 0;
      D_00682AAC__00251B40 = 0;
      D_00682AB0__00251B40 = 0;
      D_00682AB8__00251B40 = 0;
      D_00682ABC__00251B40 = 0;
      D_00682AC0__00251B40 = 0;
      D_00682AC4__00251B40 = 0;
      D_00682ACC__00251B40 = 0;
      D_00682AD0__00251B40 = 0;
      D_00682AD4__00251B40 = 0;
      D_00682AD8__00251B40 = 0;
      D_00682A50__00251B40 = uVar3;
      D_00682A54__00251B40 = uVar3;
      D_00682A58__00251B40 = uVar3;
      D_00682A5C__00251B40 = uVar3;
      D_00682A60__00251B40 = uVar3;
      D_00682A74__00251B40 = uVar3;
      D_00682A88__00251B40 = uVar3;
      D_00682A9C__00251B40 = uVar3;
      D_00682AA0__00251B40 = uVar3;
      D_00682AB4__00251B40 = uVar3;
      D_00682AC8__00251B40 = uVar3;
      D_00682ADC__00251B40 = uVar3;
      func_003B2608__00251B40(((s32)&D_00682AE0__00251B40),((s32)&D_006385D8__00251B40),0x2c);
      func_0058C0A8__00251B40(((s32)&D_00682B00__00251B40),((s32)&D_0063F9C0__00251B40));
      func_0058C0A8__00251B40(((s32)&D_00682B10__00251B40),((s32)&D_0063F9C8__00251B40));
      func_0058C0A8__00251B40(((s32)&D_00682B20__00251B40),((s32)&D_0063F9D0__00251B40));
      func_0058C0A8__00251B40(((s32)&D_00682B30__00251B40),((s32)&D_0063F9D8__00251B40));
      func_0058C0A8__00251B40(((s32)&D_00682B40__00251B40),((s32)&D_0063F9E0__00251B40));
      func_0058C0A8__00251B40(((s32)&D_00682B50__00251B40),((s32)&D_0063F9E8__00251B40));
      func_0058C0A8__00251B40(((s32)&D_00682B60__00251B40),((s32)&D_0063F9F8__00251B40));
      func_0058C0A8__00251B40(((s32)&D_00682B70__00251B40),((s32)&D_0063FA00__00251B40));
      func_0058C0A8__00251B40(((s32)&D_00682B80__00251B40),((s32)&D_0063FA08__00251B40));
      func_0058C0A8__00251B40(((s32)&D_00682B90__00251B40),((s32)&D_0063FA10__00251B40));
      func_0058C0A8__00251B40(((s32)&D_00682BA0__00251B40),((s32)&D_0063FA18__00251B40));
      func_0058C0A8__00251B40(((s32)&D_00682BB0__00251B40),((s32)&D_0063FA28__00251B40));
      func_0058C0A8__00251B40(((s32)&D_00682BC0__00251B40),((s32)&D_0063FA30__00251B40));
      func_0058C0A8__00251B40(((s32)&D_00682BD0__00251B40),((s32)&D_0063FA38__00251B40));
      func_0058C0A8__00251B40(((s32)&D_00682BE0__00251B40),((s32)&D_0063FA48__00251B40));
      func_0058C0A8__00251B40(((s32)&D_00682BF0__00251B40),((s32)&D_0063FA58__00251B40));
      func_0058C0A8__00251B40(((s32)&D_00682C00__00251B40),((s32)&D_0063FA60__00251B40));
      func_0058C0A8__00251B40(((s32)&D_00682C10__00251B40),((s32)&D_0063FA70__00251B40));
      func_0058C0A8__00251B40(((s32)&D_00682C20__00251B40),((s32)&D_0063FA78__00251B40));
      func_0058C0A8__00251B40(((s32)&D_00682C30__00251B40),((s32)&D_0063FA80__00251B40));
      func_0058C0A8__00251B40(((s32)&D_00682C40__00251B40),((s32)&D_0063FA88__00251B40));
      D_00682C50__00251B40 = D_00619518__00251B40;
      func_0058C0A8__00251B40(((s32)&D_00682C58__00251B40),((s32)&D_0063FA98__00251B40));
      func_0058C0A8__00251B40(((s32)&D_00682C68__00251B40),((s32)&D_0063FAA0__00251B40));
      func_0058C0A8__00251B40(((s32)&D_00682C78__00251B40),((s32)&D_0063FAB0__00251B40));
      D_00682C88__00251B40 = 0;
      D_00682C90__00251B40 = 0;
      D_00682CA0__00251B40 = 0;
      D_00682CA8__00251B40 = 0;
      D_00682CB8__00251B40 = 0;
      D_00682CB0__00251B40 = 0;
      D_00682CBC__00251B40 = 0;
      D_00682CD0__00251B40 = D_0063FABC__00251B40;
      D_00682CC8__00251B40 = D_0063FABC__00251B40;
      D_00682C8C__00251B40 = 0;
      puVar1 = &D_00682CDC__00251B40;
      D_00682C9C__00251B40 = 0;
      iVar2 = 6;
      D_00682CCC__00251B40 = D_0063FABC__00251B40;
      D_00682C98__00251B40 = uVar3;
      D_00682CAC__00251B40 = uVar3;
      D_00682CC0__00251B40 = uVar3;
      do {
        *puVar1 = 0;
        iVar2 = iVar2 + -1;
        puVar1[1] = 0;
        puVar1[3] = 0;
        puVar1[4] = 0;
        puVar1[5] = 0;
        puVar1[2] = 0;
        puVar1 = puVar1 + 6;
      } while (iVar2 != -1);
      D_00682CD8__00251B40 = 0;
      func_002519E4__00251B40(((s32)&D_005E0668__00251B40),0xc0);
      D_005E06AC__00251B40 = 0;
      D_005E06AC__00251B40 = func_00139810__00251B40(0xc);
      *(int *)D_005E06AC__00251B40 = D_005E06AC__00251B40;
      *(int *)(D_005E06AC__00251B40 + 4) = D_005E06AC__00251B40;
      D_005E0730__00251B40 = 0;
      D_005E06C0__00251B40 = 0;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00251B40", func_00251B40);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);
extern "C" u8 D_006636A0__00252110 __asm__("D_006636A0");

extern "C" s32 func_00252110(s32 param_1) {
  u32 *puVar1;
  
  puVar1 = (u32 *)param_1;
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[9] = &D_006636A0__00252110;
  puVar1[2] = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[7] = 0;
  puVar1[10] = 0;
  puVar1[0xb] = 0;
  puVar1[0xd] = 0;
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00251B40", func_00252110);
#endif

/* m2c --context */
struct func_00252154_V1B { char pad[24]; };
struct func_00252154_V1 : func_00252154_V1B { virtual ~func_00252154_V1(); };
extern "C" void func_00252154(void *arg0, void *arg1) {
    void *temp_2;
    void *temp_6;

    temp_6 = M2C_FIELD(arg0, void **, 0x14);
    if (temp_6 != NULL) {
        temp_2 = M2C_FIELD(temp_6, void **, 0x18);
        delete (func_00252154_V1 *)temp_6;
    }
    M2C_FIELD(arg0, void **, 0x14) = arg1;
}

extern "C" void func_002521A4(void) {
}

extern "C" int func_002521AC(void) {
    return 0;
}

extern "C" int func_002521B4(void) {
    return 1;
}

extern "C" int func_002521BC(void) {
    return 2;
}

extern "C" int func_002521C4(void) {
    return 3;
}

extern "C" int func_002521CC(void) {
    return 4;
}

extern "C" int func_002521D4(void) {
    return 5;
}

extern "C" int func_002521DC(void) {
    return 6;
}

struct Unk002521E4_0;
struct Unk002521E4_0 {
    char pad0[0x2C];
    float f2C;
};

extern "C" float func_002521E4(Unk002521E4_0* a4) {
    return a4->f2C;
}

extern "C" void func_002521EC(void *arg0, f32 fparg0) {
    M2C_FIELD(arg0, f32 *, 0x2C) = fparg0;
    if (fparg0 < 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x2C) = 0.0f;
    }
}

extern "C" int func_0025220C(void) {
    return 7;
}

extern "C" f32 func_00252214(void) {
    return 0.0f;
}

extern "C" void func_0025221C(void) {
}

extern "C" int func_00252224(void) {
    return 8;
}

INCLUDE_RODATA("asm/nonmatchings/cod/00251B40", D_0063FABC);

INCLUDE_RODATA("asm/nonmatchings/cod/00251B40", D_0063FB00);

INCLUDE_RODATA("asm/nonmatchings/cod/00251B40", D_0063FB10);

INCLUDE_RODATA("asm/nonmatchings/cod/00251B40", D_0063FB20);

INCLUDE_RODATA("asm/nonmatchings/cod/00251B40", D_0063FB30);

INCLUDE_RODATA("asm/nonmatchings/cod/00251B40", D_0063FB40);

INCLUDE_RODATA("asm/nonmatchings/cod/00251B40", D_0063FB50);

INCLUDE_RODATA("asm/nonmatchings/cod/00251B40", D_0063FB60);

INCLUDE_RODATA("asm/nonmatchings/cod/00251B40", D_0063FB70);

INCLUDE_RODATA("asm/nonmatchings/cod/00251B40", D_0063FC10);

INCLUDE_RODATA("asm/nonmatchings/cod/00251B40", D_0063FC18);
