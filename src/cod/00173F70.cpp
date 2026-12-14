#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code_00173F70 {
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
extern "C" u32 D_006817C8__00173F70 __asm__("D_006817C8");
extern "C" u32 D_006817D0__00173F70 __asm__("D_006817D0");
extern "C" u32 D_006817CC__00173F70 __asm__("D_006817CC");
extern "C" float D_0062AC14__00173F70 __asm__("D_0062AC14");
extern "C" void func_001FF8D8__00173F70(s32, s32, s32, s32, s32, s32, s32, s32, f32, f32, f32) __asm__("func_001FF8D8");
extern "C" s32 func_00457AB0__00173F70(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__00173F70(s32, s32) __asm__("func_00457DD0");

extern "C" u8 D_0062ABD8__00173F70 __asm__("D_0062ABD8");
extern "C" u8 D_00628E68__00173F70 __asm__("D_00628E68");
extern "C" void func_00173F70(void *param_1,s32 param_2,s32 param_3,s32 param_4,float param_5) {
  s32 lVar1;
  s32 lVar2;
  u8 _frame[0x80] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_80)[16] = *(u8 (*)[16])(_frame + 0x0);
  u8 (&auStack_70)[16] = *(u8 (*)[16])(_frame + 0x10);
  u32 &uStack_60 = *(u32 *)(_frame + 0x20);
  u32 &uStack_5c = *(u32 *)(_frame + 0x24);
  u32 &uStack_58 = *(u32 *)(_frame + 0x28);
  u8 (&auStack_50)[16] = *(u8 (*)[16])(_frame + 0x30);
  u8 (&auStack_40)[16] = *(u8 (*)[16])(_frame + 0x40);
  
  *(int *)((int)param_1 + 0xd8) = (int)param_2;
  *(float *)((int)param_1 + 0xdc) = param_5;
  if (param_3 == 0) {
    *(u8 *)((int)param_1 + 0xe1) = 0;
  }
  else {
    *(u8 *)((int)param_1 + 0xe1) = 1;
  }
  if (param_4 == 0) {
    *(u8 *)((int)param_1 + 0xe2) = 0;
  }
  else {
    *(u8 *)((int)param_1 + 0xe2) = 1;
  }
  auStack_70[0] = 0;
  lVar2 = (s32)(int)auStack_50;
  auStack_80[0] = 1;
  uStack_60 = D_006817C8__00173F70;
  uStack_5c = D_006817CC__00173F70;
  uStack_58 = D_006817D0__00173F70;
  func_00457AB0__00173F70(lVar2,((s32)&D_0062ABD8__00173F70),-1);
  lVar1 = (s32)(int)auStack_40;
  func_00457AB0__00173F70(lVar1,((s32)&D_00628E68__00173F70),-1);
  func_001FF8D8__00173F70((s32)(int)param_1,lVar2,lVar1,7,3,(s32)(int)auStack_80,(s32)(int)auStack_70,
                (s32)(int)&uStack_60,D_0062AC14__00173F70,0.0f,D_0062AC14__00173F70);
  func_00457DD0__00173F70(lVar1,2);
  func_00457DD0__00173F70(lVar2,2);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00173F70", func_00173F70);
#endif

#ifdef NON_MATCHING
/* 2026-12-14: passes its own arg1 on to func_001C09C8 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" void func_001C09C8__00174088(void *, s32) __asm__("func_001C09C8");
extern "C" M2C_UNK D_0062D658__00174088 __asm__("D_0062D658");
extern "C" M2C_UNK D_006817C8__00174088 __asm__("D_006817C8");

extern "C" void *func_00174088(void *arg0, s32 arg1) {
    void *temp_3;
    void *temp_8;

    func_001C09C8__00174088(arg0, arg1);
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062D658__00174088;
    temp_3 = arg0 + 0x2C;
    M2C_FIELD(temp_3, s32 *, 4) = 0;
    temp_8 = arg0 + 0x84;
    M2C_FIELD(arg0, s8 *, 0x68) = 0;
    M2C_FIELD(arg0, s8 *, 0x69) = 0;
    M2C_FIELD(arg0, s8 *, 0x6A) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(temp_3, s32 *, 0x38) = 3;
    M2C_FIELD(temp_3, s32 *, 0x30) = 5;
    M2C_FIELD(arg0, s8 *, 0x90) = 0;
    M2C_FIELD(arg0, s8 *, 0x91) = 0;
    M2C_FIELD(arg0, s8 *, 0x92) = 0;
    M2C_FIELD(arg0, s8 *, 0x6A) = 1;
    M2C_FIELD(arg0, s8 *, 0x68) = 1;
    M2C_FIELD(arg0, s8 *, 0x69) = 1;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    M2C_FIELD(arg0, f32 *, 0x84) = (f32) M2C_FIELD(&D_006817C8__00174088, f32 *, 0);
    M2C_FIELD(temp_8, f32 *, 4) = (f32) M2C_FIELD(&D_006817C8__00174088, f32 *, 4);
    M2C_FIELD(temp_8, f32 *, 8) = (f32) M2C_FIELD(&D_006817C8__00174088, f32 *, 8);
    M2C_FIELD(arg0, s8 *, 0x90) = 0;
    M2C_FIELD(arg0, s8 *, 0x91) = 0;
    M2C_FIELD(arg0, s8 *, 0x92) = 0;
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00173F70", func_00174088);
#endif
