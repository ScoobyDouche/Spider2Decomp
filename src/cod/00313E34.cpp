#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 47/47 seeds, cover 1.00 */
/* ghidra */
struct code_00313E34 {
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
extern "C" float D_00648F48__00313E34 __asm__("D_00648F48");
extern "C" void func_003B2514__00313E34(s32, s32) __asm__("func_003B2514");
extern "C" s32 func_003B2AD8__00313E34(s32) __asm__("func_003B2AD8");
extern "C" s32 func_003B2C6C__00313E34() __asm__("func_003B2C6C");
extern "C" s32 func_003B2CC4__00313E34(s32) __asm__("func_003B2CC4");
extern "C" void func_00419D04__00313E34(void *) __asm__("func_00419D04");
extern "C" s32 func_00419F60__00313E34(s32, s32, s32, s32, s32, f32, f32, f32) __asm__("func_00419F60");

extern "C" s32 func_00313E34(void *param_1,s32 param_2,void *param_3,s32 param_4,s32 param_5,float param_6, float param_7) {
  float fVar1;
  s32 lVar2;
  u8 _frame[0x70] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_70)[31] = *(u8 (*)[31])(_frame + 0x0);
  u8 &uStack_51 = *(u8 *)(_frame + 0x1F);
  int (&aiStack_50)[4] = *(int (*)[4])(_frame + 0x20);
  
  if (*(int *)((int)param_1 + 0xa0) == 0) {
    (**(code_00313E34 **)(*(int *)param_1 + 0x43c))((int)param_1 + (int)*(short *)(*(int *)param_1 + 0x438));
    param_4 = param_4 & 0xfffffffffffff7ff;
  }
  fVar1 = D_00648F48__00313E34;
  func_003B2514__00313E34((s32)(int)auStack_70,(s32)*(int *)param_3);
  uStack_51 = 1;
  lVar2 = func_003B2CC4__00313E34((s32)*(int *)((int)param_1 + 0xcc));
  func_003B2AD8__00313E34(lVar2);
  lVar2 = func_00419F60__00313E34((s32)*(int *)((int)param_1 + 0xa0),(s32)(int)auStack_70,param_2,param_4,0,
                        param_6,fVar1,param_7);
  aiStack_50[0] = (int)lVar2;
  func_003B2C6C__00313E34();
  func_00419D04__00313E34(aiStack_50);
  (**(code_00313E34 **)(*(int *)param_1 + 0x464))
            (fVar1,param_6,param_7,(int)param_1 + (int)*(short *)(*(int *)param_1 + 0x460),
             aiStack_50[0],param_4,param_5);
  *(u32 *)((int)param_1 + 8) = *(u32 *)((int)param_1 + 8) | 0x4000000;
  return (s32)aiStack_50[0];
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00313E34", func_00313E34);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code_00313F70 {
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
extern "C" float D_00648F4C__00313F70 __asm__("D_00648F4C");
extern "C" s32 func_003B2AD8__00313F70(s32) __asm__("func_003B2AD8");
extern "C" s32 func_003B2C6C__00313F70() __asm__("func_003B2C6C");
extern "C" s32 func_003B2CC4__00313F70(s32) __asm__("func_003B2CC4");
extern "C" void func_00419D04__00313F70(void *) __asm__("func_00419D04");
extern "C" s32 func_00419F60__00313F70(s32, s32, s32, s32, s32, f32, f32, f32) __asm__("func_00419F60");

extern "C" s32 func_00313F70(void *param_1,s32 param_2,s32 param_3,s32 param_4,s32 param_5,float param_6, float param_7) {
  float fVar1;
  s32 lVar2;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  int (&aiStack_50)[4] = *(int (*)[4])(_frame + 0x0);
  
  if (*(int *)((int)param_1 + 0xa0) == 0) {
    (**(code_00313F70 **)(*(int *)param_1 + 0x43c))((int)param_1 + (int)*(short *)(*(int *)param_1 + 0x438));
    param_4 = param_4 & 0xfffffffffffff7ff;
  }
  fVar1 = D_00648F4C__00313F70;
  lVar2 = func_003B2CC4__00313F70((s32)*(int *)((int)param_1 + 0xcc));
  func_003B2AD8__00313F70(lVar2);
  lVar2 = func_00419F60__00313F70((s32)*(int *)((int)param_1 + 0xa0),param_3,param_2,param_4,0,param_6,fVar1,
                        param_7);
  aiStack_50[0] = (int)lVar2;
  func_003B2C6C__00313F70();
  func_00419D04__00313F70(aiStack_50);
  (**(code_00313F70 **)(*(int *)param_1 + 0x464))
            (fVar1,param_6,param_7,(int)param_1 + (int)*(short *)(*(int *)param_1 + 0x460),
             aiStack_50[0],param_4,param_5);
  *(u32 *)((int)param_1 + 8) = *(u32 *)((int)param_1 + 8) | 0x4000000;
  return (s32)aiStack_50[0];
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00313E34", func_00313F70);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 47/47 seeds, cover 1.00 */
/* ghidra */
struct code_00314098 {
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
extern "C" float D_00648F50__00314098 __asm__("D_00648F50");
extern "C" void func_003B2514__00314098(s32, s32) __asm__("func_003B2514");
extern "C" s32 func_003B2AD8__00314098(s32) __asm__("func_003B2AD8");
extern "C" s32 func_003B2C6C__00314098() __asm__("func_003B2C6C");
extern "C" s32 func_003B2CC4__00314098(s32) __asm__("func_003B2CC4");
extern "C" void func_00419D04__00314098(void *) __asm__("func_00419D04");
extern "C" s32 func_0041A1A8__00314098(void *, void *, void *, s32, s32, s32, f32, f32, f32, f32) __asm__("func_0041A1A8");

extern "C" s32 func_00314098(void *param_1,s32 param_2,void *param_3,void *param_4,s32 param_5,s32 param_6, float param_7,float param_8,float param_9) {
  s32 lVar1;
  u8 _frame[0xA0] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_a0)[31] = *(u8 (*)[31])(_frame + 0x0);
  u8 &uStack_81 = *(u8 *)(_frame + 0x1F);
  u8 (&auStack_80)[31] = *(u8 (*)[31])(_frame + 0x20);
  u8 &uStack_61 = *(u8 *)(_frame + 0x3F);
  int (&aiStack_60)[4] = *(int (*)[4])(_frame + 0x40);
  
  if (*(int *)((int)param_1 + 0xa0) == 0) {
    (**(code_00314098 **)(*(int *)param_1 + 0x43c))((int)param_1 + (int)*(short *)(*(int *)param_1 + 0x438));
    param_5 = param_5 & 0xfffffffffffff7ff;
  }
  func_003B2514__00314098((s32)(int)auStack_a0,(s32)*(int *)param_3);
  uStack_81 = 1;
  func_003B2514__00314098((s32)(int)auStack_80,(s32)*(int *)param_4);
  uStack_61 = 1;
  lVar1 = func_003B2CC4__00314098((s32)*(int *)((int)param_1 + 0xcc));
  func_003B2AD8__00314098(lVar1);
  lVar1 = func_0041A1A8__00314098(*(void **)((int)param_1 + 0xa0),auStack_a0,auStack_80,param_2,param_5,0,
                        param_7,param_8,D_00648F50__00314098,param_9);
  aiStack_60[0] = (int)lVar1;
  func_003B2C6C__00314098();
  func_00419D04__00314098(aiStack_60);
  (**(code_00314098 **)(*(int *)param_1 + 0x464))
            (param_7,param_8,param_9,(int)param_1 + (int)*(short *)(*(int *)param_1 + 0x460),
             aiStack_60[0],param_5,param_6);
  *(u32 *)((int)param_1 + 8) = *(u32 *)((int)param_1 + 8) | 0x4000000;
  return (s32)aiStack_60[0];
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00313E34", func_00314098);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code_003141F8 {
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
extern "C" float D_00648F54__003141F8 __asm__("D_00648F54");
extern "C" s32 func_003B2AD8__003141F8(s32) __asm__("func_003B2AD8");
extern "C" s32 func_003B2C6C__003141F8() __asm__("func_003B2C6C");
extern "C" s32 func_003B2CC4__003141F8(s32) __asm__("func_003B2CC4");
extern "C" void func_00419D04__003141F8(void *) __asm__("func_00419D04");
extern "C" s32 func_0041A1A8__003141F8(void *, void *, void *, s32, s32, s32, f32, f32, f32, f32) __asm__("func_0041A1A8");

extern "C" s32 func_003141F8(void *param_1,s32 param_2,s32 param_3,s32 param_4,s32 param_5,s32 param_6, float param_7,float param_8,float param_9) {
  s32 lVar1;
  u8 _frame[0x60] __attribute__((aligned(16)));   /* the original frame */
  int (&aiStack_60)[4] = *(int (*)[4])(_frame + 0x0);
  
  if (*(int *)((int)param_1 + 0xa0) == 0) {
    (**(code_003141F8 **)(*(int *)param_1 + 0x43c))((int)param_1 + (int)*(short *)(*(int *)param_1 + 0x438));
    param_5 = param_5 & 0xfffffffffffff7ff;
  }
  lVar1 = func_003B2CC4__003141F8((s32)*(int *)((int)param_1 + 0xcc));
  func_003B2AD8__003141F8(lVar1);
  lVar1 = func_0041A1A8__003141F8(*(void **)((int)param_1 + 0xa0),(void *)param_3,(void *)param_4,param_2,
                        param_5,0,param_7,param_8,D_00648F54__003141F8,param_9);
  aiStack_60[0] = (int)lVar1;
  func_003B2C6C__003141F8();
  func_00419D04__003141F8(aiStack_60);
  (**(code_003141F8 **)(*(int *)param_1 + 0x464))
            (param_7,param_8,param_9,(int)param_1 + (int)*(short *)(*(int *)param_1 + 0x460),
             aiStack_60[0],param_5,param_6);
  *(u32 *)((int)param_1 + 8) = *(u32 *)((int)param_1 + 8) | 0x4000000;
  return (s32)aiStack_60[0];
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00313E34", func_003141F8);
#endif

struct Unk00314334 { s32 x; };
extern "C" void *func_00419D04__00314334(Unk00314334 *) __asm__("func_00419D04");

extern "C" void func_00314334(s32, Unk00314334 arg1, s32, s32 arg3) {
    void *temp_2;
    void *temp_3;

    if (func_00419D04__00314334(&arg1) != NULL) {
        temp_2 = func_00419D04__00314334(&arg1);
        temp_3 = M2C_FIELD(temp_2, void **, 0x70);
        M2C_FIELD(temp_3, void (**)(void *, s32), 0xAC)(temp_2 + M2C_FIELD(temp_3, s16 *, 0xA8), arg3);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
/* ghidra */
struct code__00314388 {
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
extern "C" s32 func_00419D04__00314388(void *) __asm__("func_00419D04");
extern "C" s32 func_00419D28__00314388(s32) __asm__("func_00419D28");

extern "C" u32 func_00314388(int *param_1,s32 param_2) {
  int iVar1;
  s32 lVar2;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_30 = *(u32 *)(_frame + 0x0);
  u32 &uStack_2c = *(u32 *)(_frame + 0x4);
  
  uStack_30 = (**(code__00314388 **)(*param_1 + 0x48c))((int)param_1 + (int)*(short *)(*param_1 + 0x488));
  lVar2 = func_00419D28__00314388(&uStack_30);
  if (lVar2 != 0) {
    uStack_2c = (**(code__00314388 **)(*param_1 + 0x48c))
                          ((int)param_1 + (int)*(short *)(*param_1 + 0x488),param_2);
    iVar1 = func_00419D04__00314388((u32)&uStack_30 | 4);
    lVar2 = (**(code__00314388 **)(*(int *)(iVar1 + 0x70) + 0x6c))
                      (iVar1 + *(short *)(*(int *)(iVar1 + 0x70) + 0x68));
    if (lVar2 == 0) {
      return 0;
    }
  }
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00313E34", func_00314388);
#endif

/* m2c --context */
extern "C" s32 func_0031442C(void *arg0, s32 arg1) {
    s32 var_2;
    void *temp_3;
    void *temp_6;

    temp_6 = M2C_FIELD(arg0, void **, 0xA0);
    if (temp_6 != NULL) {
        temp_3 = M2C_FIELD(temp_6, void **, 8);
        var_2 = M2C_FIELD(temp_3, s32 (**)(void *, s32), 0x6C)((char *)temp_6 + M2C_FIELD(temp_3, s16 *, 0x68), arg1);
    } else {
        var_2 = 0;
    }
    return var_2;
}

/* m2c --context */
extern "C" void func_00314468(void *arg0, s32 arg1) {
    void *temp_2;
    void *temp_6;

    temp_6 = M2C_FIELD(arg0, void **, 0xA0);
    if (temp_6 != NULL) {
        temp_2 = M2C_FIELD(temp_6, void **, 8);
        M2C_FIELD(temp_2, void (**)(void *, s32), 0x34)(temp_6 + M2C_FIELD(temp_2, s16 *, 0x30), arg1);
    }
}

/* m2c --context */
struct func_0031449C_V1B { char pad[8]; };
struct func_0031449C_V1 : func_0031449C_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual f32 f(); };
extern "C" f32 func_0031449C(void *arg0) {
    void *temp_2;
    void *temp_5;

    temp_5 = M2C_FIELD(arg0, void **, 0xA0);
    if (temp_5 != NULL) {
        temp_2 = M2C_FIELD(temp_5, void **, 8);
        return ((func_0031449C_V1 *)temp_5)->f();
    }
    return 1.0f;
}

/* m2c --context */
struct func_003144E0_V1B { char pad[8]; };
struct func_003144E0_V1 : func_003144E0_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void f(); };
extern "C" void func_003144E0(void *arg0) {
    void *temp_2;
    void *temp_5;

    temp_5 = M2C_FIELD(arg0, void **, 0xA0);
    if (temp_5 != NULL) {
        temp_2 = M2C_FIELD(temp_5, void **, 8);
        ((func_003144E0_V1 *)temp_5)->f();
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_00314514(...);
extern "C" s32 func_003B2AD8__00314514(s32) __asm__("func_003B2AD8");
extern "C" s32 func_003B2C6C__00314514() __asm__("func_003B2C6C");
extern "C" s32 func_003B2CC4__00314514(s32) __asm__("func_003B2CC4");
extern "C" void func_0041A614__00314514(void *, void *, f32) __asm__("func_0041A614");

extern "C" s32 func_00314514(void *param_1,s32 param_2,float param_3) {
  s32 lVar1;
  
  if (*(int *)((int)param_1 + 0xa0) == 0) {
    (**(code_00314514 **)(*(int *)param_1 + 0x43c))((int)param_1 + (int)*(short *)(*(int *)param_1 + 0x438));
  }
  lVar1 = func_003B2CC4__00314514((s32)*(int *)((int)param_1 + 0xcc));
  func_003B2AD8__00314514(lVar1);
  func_0041A614__00314514(*(void **)((int)param_1 + 0xa0),(void *)param_2,param_3);
  func_003B2C6C__00314514();
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00313E34", func_00314514);
#endif

/* m2c --context */
struct func_00314594_V1B { char pad[8]; };
struct func_00314594_V1 : func_00314594_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void f(s32, s32); };
extern "C" void func_00314594(void *arg0) {
    void *temp_2;
    void *temp_7;

    temp_7 = M2C_FIELD(arg0, void **, 0xA0);
    if (temp_7 != NULL) {
        temp_2 = M2C_FIELD(temp_7, void **, 8);
        ((func_00314594_V1 *)temp_7)->f(0, M2C_FIELD(arg0, s32 *, 4) & 1);
    }
}

/* ghidra */
typedef s32 code_003145D0(...);

struct func_003145D0_GV1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void f(); };
extern "C" void func_003145D0(int *param_1) {
  if (param_1[0x28] == 0) ((func_003145D0_GV1 *)(param_1))->f();
  s32 iVar1 = param_1[0x28];
  (**(code_003145D0 **)(*(int *)(iVar1 + 8) + 0x54))(iVar1 + *(short *)(*(int *)(iVar1 + 8) + 0x50));
}

/* m2c --context */
struct func_00314628_V1B { char pad[8]; };
struct func_00314628_V1 : func_00314628_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void f(); };
extern "C" void func_00314628(void *arg0) {
    void (*temp_5)(void *);
    void *temp_2;
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, void **, 0xA0);
    temp_2 = M2C_FIELD(temp_3, void **, 8);
    temp_5 = M2C_FIELD(temp_2, void (**)(void *), 0x5C);
    ((func_00314628_V1 *)temp_3)->f();
}

extern "C" s32 func_00314654(void *arg0) {
    s32 var_5;
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, void **, 0xBC);
    var_5 = 0;
    if ((temp_3 != NULL) && (M2C_FIELD(arg0, s32 *, 4) & 0x4000)) {
        var_5 = ((s32) M2C_FIELD(temp_3, s32 *, 8) >> 1) & 1;
    }
    return var_5;
}

extern "C" s32 func_00314684(void *arg0) {
    s32 var_5;
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, void **, 0xBC);
    var_5 = 0;
    if ((temp_3 != NULL) && (M2C_FIELD(arg0, s32 *, 4) & 0x4000)) {
        var_5 = ((s32) M2C_FIELD(temp_3, s32 *, 8) >> 4) & 1;
    }
    return var_5;
}

#ifdef NON_MATCHING
/* equivalent: eq 100/100 seeds, cover 0.94 */
typedef u8 *(*vfn_003146B4)(u8 *, u32, s32, s32);
typedef s32 (*vfni_003146B4)(u8 *, void *, s32, s32);

extern "C" void func_003146B4(u8 *p, u32 param_2, s32 param_3, s32 parg3) {
  u8 *vt = *(u8 **)p;
  if (((vfn_003146B4)*(void **)(vt + 0x3dc))(p + *(s16 *)(vt + 0x3d8), param_2, param_3, parg3) == 0) return;
  vt = *(u8 **)p;
  u8 *o = ((vfn_003146B4)*(void **)(vt + 0x3dc))(p + *(s16 *)(vt + 0x3d8), param_2, param_3, parg3);
  u8 *vt2 = *(u8 **)(o + 0xc);
  void *fn = *(void **)(vt2 + 0x64);
  if (((vfni_003146B4)fn)(o + *(s16 *)(vt2 + 0x60), fn, param_3, parg3) != 2) return;
  vt = *(u8 **)p;
  o = ((vfn_003146B4)*(void **)(vt + 0x3dc))(p + *(s16 *)(vt + 0x3d8), (u32)fn, param_3, parg3);
  if (param_3 == 0) *(u32 *)(o + 8) &= ~param_2;
  else *(u32 *)(o + 8) |= param_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00313E34", func_003146B4);
#endif

/* m2c --context */
extern "C" void func_0030AD58__00314774(void *) __asm__("func_0030AD58");
extern "C" void func_00314774(void *arg0, s32 arg1) {
    void *temp_17;
    void *temp_18;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_2;

    temp_3 = M2C_FIELD(arg0, void **, 0);
    temp_2 = M2C_FIELD(temp_3, void *(**)(void *), 0x3DC)(arg0 + M2C_FIELD(temp_3, s16 *, 0x3D8));
    if (temp_2 != NULL) {
        if (arg1 != 0) {
            temp_2_2 = M2C_FIELD(temp_2, void **, 0xC);
            M2C_FIELD(temp_2_2, void (**)(void *, s32), 0x1C)(temp_2 + M2C_FIELD(temp_2_2, s16 *, 0x18), arg1);
            return;
        }
        temp_3_2 = M2C_FIELD(temp_2, void **, 0xC);
        temp_18 = temp_3_2 + 0x18;
        temp_17 = temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x18);
        if (M2C_FIELD(arg0, s32 *, 8) & 0x10000000) {
            func_0030AD58__00314774(arg0);
        }
        M2C_FIELD(temp_18, void (**)(void *, s32), 4)(temp_17, M2C_FIELD(arg0, s32 *, 0x30));
    }
}

extern "C" void func_00314824(void **arg0) {
    void *temp_3;
    void *temp_3_2;

    temp_3 = *arg0;
    if (M2C_FIELD(temp_3, void *(**)(void *), 0x3DC)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x3D8)) != NULL) {
        temp_3_2 = *arg0;
        M2C_FIELD(M2C_FIELD(temp_3_2, void *(**)(void *), 0x3DC)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x3D8)), s8 *, 4) = 0;
    }
}

/* m2c --context */
struct func_00314878_V1B { char pad[12]; };
struct func_00314878_V1 : func_00314878_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual s32 f(); };
struct func_00314878_V2B { char pad[12]; };
struct func_00314878_V2 : func_00314878_V2B { virtual ~func_00314878_V2(); };
extern "C" void func_00314878(void *arg0) {
    void *temp_2;
    void *temp_3;
    void *temp_5;
    void *temp_6;

    temp_5 = M2C_FIELD(arg0, void **, 0xBC);
    if (temp_5 != NULL) {
        temp_3 = M2C_FIELD(temp_5, void **, 0xC);
        if (((func_00314878_V1 *)temp_5)->f() != 0) {
            temp_6 = M2C_FIELD(arg0, void **, 0xBC);
            if (temp_6 != NULL) {
                temp_2 = M2C_FIELD(temp_6, void **, 0xC);
                delete (func_00314878_V2 *)temp_6;
            }
        }
        M2C_FIELD(arg0, void **, 0xBC) = NULL;
        M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) & ~2);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.98 */
/* ghidra */
typedef void code_003148F4(...);
extern "C" void * func_0030B618__003148F4(void *) __asm__("func_0030B618");
extern "C" void func_003268A8__003148F4(void *, void *) __asm__("func_003268A8");

struct func_003148F4_GV1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void f(); };
struct func_003148F4_GV2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void f(); };
extern "C" void func_003148F4(void *param_1,s32 param_2,s32 param_3) {
  u32 uVar1;
  u32 uVar2;
  int *piVar3;
  int iVar4;
  
  uVar1 = *(u32 *)((int)param_1 + 4);
  if ((u32)((uVar1 & 0x4000) != 0) != param_2) {
    uVar2 = uVar1 | 0x4000;
    if (param_2 == 0) {
      uVar2 = uVar1 & 0xffffbfff;
    }
    *(u32 *)((int)param_1 + 4) = uVar2;
    if (param_3 != 0) {
      if ((*(u32 *)((int)param_1 + 4) & 0x8000) == 0) {
        iVar4 = *(int *)param_1;
      }
      else {
        piVar3 = func_0030B618__003148F4(param_1);
        if (piVar3 == (int *)0x0) {
          iVar4 = *(int *)param_1;
        }
        else {
          func_003268A8__003148F4(piVar3,param_1);
          ((func_003148F4_GV1 *)(piVar3))->f();
          iVar4 = *(int *)param_1;
        }
      }
      ((func_003148F4_GV2 *)(param_1))->f();
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00313E34", func_003148F4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" s32 func_003149A0(void *arg0) {
    s32 var_17;
    s32 var_2;
    void *temp_3;
    void *temp_3_2;

    var_17 = 0;
    if (M2C_FIELD(arg0, s32 *, 4) & 0x10) {
        temp_3 = M2C_FIELD(arg0, void **, 0);
        var_2 = 0;
        if (M2C_FIELD(temp_3, void *(**)(void *), 0x3DC)(arg0 + M2C_FIELD(temp_3, s16 *, 0x3D8)) != NULL) {
            temp_3_2 = M2C_FIELD(arg0, void **, 0);
            var_17 = ((s32) M2C_FIELD(M2C_FIELD(temp_3_2, void *(**)(void *), 0x3DC)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0x3D8)), s32 *, 8) >> 0x13) & 1;
            goto block_3;
        }
    } else {
block_3:
        var_2 = var_17;
    }
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00313E34", func_003149A0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" s32 func_00314A18(void *arg0) {
    s32 var_17;
    s32 var_2;
    void *temp_3;
    void *temp_3_2;

    var_17 = 0;
    if (M2C_FIELD(arg0, s32 *, 4) & 0x20) {
        temp_3 = M2C_FIELD(arg0, void **, 0);
        var_2 = 0;
        if (M2C_FIELD(temp_3, void *(**)(void *), 0x3DC)(arg0 + M2C_FIELD(temp_3, s16 *, 0x3D8)) != NULL) {
            temp_3_2 = M2C_FIELD(arg0, void **, 0);
            var_17 = ((s32) M2C_FIELD(M2C_FIELD(temp_3_2, void *(**)(void *), 0x3DC)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0x3D8)), s32 *, 8) >> 0x14) & 1;
            goto block_3;
        }
    } else {
block_3:
        var_2 = var_17;
    }
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00313E34", func_00314A18);
#endif

extern "C" int func_00314A90(void) {
    return 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 255/255 seeds, cover 0.94; arm 24/24 states, cover 0.09 (drafted by LLM) */
extern "C" void func_001395AC__00314A98(void *, s32) __asm__("func_001395AC");
extern "C" void *func_00139810__00314A98(s32) __asm__("func_00139810");
extern "C" void func_001A67F8__00314A98(void *, s32) __asm__("func_001A67F8");
extern "C" void *func_003C7EA0__00314A98(s32) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__00314A98(void *) __asm__("func_003C7EF0");
extern "C" s32 func_0040FDC8__00314A98(void *) __asm__("func_0040FDC8");

extern "C" void func_00314A98(void *self, s32 arg)
{
    u8 *obj = (u8 *)self;
    s32 value = arg;

    if (arg == 0)
        return;

    if (*(s32 **)(obj + 0xA4) == 0) {
        s32 *p = (s32 *)func_003C7EA0__00314A98(0x14);
        s32 flags = *(s32 *)(obj + 8);
        *(s32 **)(obj + 0xA4) = p;
        p[0] = 0;
        *(s32 *)(obj + 8) = flags | 0x2000000;
        p[1] = 0;
        p[2] = 0;
        p[3] = 0;
        p[4] = 0;
    }

    u8 *data = *(u8 **)(obj + 0xA4);
    if (*(s32 **)(data + 4) == 0) {
        s32 *v = (s32 *)func_003C7EA0__00314A98(0x10);
        v[0] = 0;
        v[1] = 0;
        v[3] = 0;
        *(s32 **)(data + 4) = v;
        func_001A67F8__00314A98(*(s32 **)(*(u8 **)(obj + 0xA4) + 4), 2);
        s32 **vec = *(s32 ***)(*(u8 **)(obj + 0xA4) + 4);
        vec[1] = vec[0];
    }

    s32 found = 0;
    s32 *it;
    {
        s32 **vec = *(s32 ***)(*(u8 **)(obj + 0xA4) + 4);
        s32 *last = vec[1];
        it = vec[0];
        while (it != last) {
            if (func_0040FDC8__00314A98(it)) {
                s32 cur = *it;
                it++;
                if (cur == value)
                    found = 1;
            } else {
                s32 **w = *(s32 ***)(*(u8 **)(obj + 0xA4) + 4);
                s32 *src = it + 1;
                s32 *end = w[1];
                if (src != end) {
                    s32 n = end - src;
                    s32 *dst = it;
                    while (n > 0) {
                        *dst = *src;
                        n--;
                        src++;
                        dst++;
                    }
                    end = w[1];
                }
                w[1] = end - 1;
            }
            last = (*(s32 ***)(*(u8 **)(obj + 0xA4) + 4))[1];
        }
    }

    if (found)
        return;
    if (func_0040FDC8__00314A98(&value) == 0)
        return;

    s32 **vec = *(s32 ***)(*(u8 **)(obj + 0xA4) + 4);
    s32 *finish = vec[1];
    if (finish != vec[3]) {
        if (finish)
            *finish = value;
        vec[1] = vec[1] + 1;
    } else {
        s32 *position = finish;
        u32 count = 1;
        u32 oldSize = position - vec[0];
        u32 len = oldSize + (oldSize != 0 ? oldSize : count);
        s32 *newStart;
        u32 bytes;

        if (len != 0) {
            bytes = len * 4;
            if (bytes > 0x80)
                newStart = (s32 *)func_003C7EA0__00314A98(bytes);
            else
                newStart = (s32 *)func_00139810__00314A98(bytes);
        } else {
            newStart = 0;
            bytes = 0;
        }

        s32 *dst = newStart;
        s32 *src = vec[0];
        while (src != position) {
            if (dst)
                *dst = *src;
            src++;
            dst++;
        }

        if (count == 1) {
            if (dst)
                *dst = value;
            dst++;
        } else {
            u32 n = count;
            while (n != 0) {
                n--;
                if (dst)
                    *dst = value;
                dst++;
            }
        }

        s32 *oldStart = vec[0];
        if (oldStart) {
            s32 size = vec[3] - oldStart;
            u32 oldBytes = size * 4;
            if (oldBytes > 0x80)
                func_003C7EF0__00314A98(oldStart);
            else
                func_001395AC__00314A98(oldStart, oldBytes);
        }

        vec[0] = newStart;
        vec[3] = (s32 *)((u8 *)newStart + bytes);
        vec[1] = dst;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00313E34", func_00314A98);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 90/90 seeds, cover 0.98 */
/* ghidra */
struct code_00314DEC {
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
extern "C" s32 func_0040FDC8__00314DEC(void *) __asm__("func_0040FDC8");

extern "C" void func_00314DEC(void *param_1,s32 param_2) {
  int iVar1;
  int *piVar2;
  s32 lVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  
  if ((*(int *)((int)param_1 + 0xa4) != 0) &&
     (piVar2 = *(int **)(*(int *)((int)param_1 + 0xa4) + 4), piVar2 != (int *)0x0)) {
    piVar6 = (int *)*piVar2;
    if ((piVar6 != (int *)piVar2[1]) && (piVar6 != (int *)piVar2[1])) {
      iVar1 = *piVar6;
      do {
        if (iVar1 == param_2) {
          iVar1 = *(int *)((int)param_1 + 0xa4);
LAB_00314e54:
          piVar4 = piVar6 + 1;
          iVar1 = *(int *)(iVar1 + 4);
          piVar2 = *(int **)(iVar1 + 4);
          if (piVar4 != piVar2) {
            iVar5 = (int)piVar2 - (int)piVar4 >> 2;
            piVar2 = piVar6;
            for (; 0 < iVar5; iVar5 = iVar5 + -1) {
              *piVar2 = *piVar4;
              piVar4 = piVar4 + 1;
              piVar2 = piVar2 + 1;
            }
            piVar2 = *(int **)(iVar1 + 4);
          }
          *(int **)(iVar1 + 4) = piVar2 + -1;
        }
        else {
          lVar3 = func_0040FDC8__00314DEC(piVar6);
          if (lVar3 == 0) {
            iVar1 = *(int *)((int)param_1 + 0xa4);
            goto LAB_00314e54;
          }
          piVar6 = piVar6 + 1;
        }
        if (piVar6 == *(int **)(*(int *)(*(int *)((int)param_1 + 0xa4) + 4) + 4)) {
          return;
        }
        iVar1 = *piVar6;
      } while( true );
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00313E34", func_00314DEC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 55/55 seeds, cover 1.00 */
/* ghidra */
struct code__00314ECC {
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
extern "C" s32 func_0040FDC8__00314ECC(void *) __asm__("func_0040FDC8");

extern "C" u32 func_00314ECC(int param_1,int param_2) {
  int iVar1;
  int *piVar2;
  s32 lVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  
  if (*(int *)(param_1 + 0xa4) != 0) {
    piVar2 = *(int **)(*(int *)(param_1 + 0xa4) + 4);
    if (piVar2 == (int *)0x0) {
      return 1;
    }
    piVar6 = (int *)*piVar2;
    if (piVar6 != (int *)piVar2[1]) {
      if (piVar6 == (int *)piVar2[1]) {
        return 1;
      }
      iVar1 = *piVar6;
      while( true ) {
        if (iVar1 == param_2) {
          return 0;
        }
        lVar3 = func_0040FDC8__00314ECC(piVar6);
        if (lVar3 == 0) {
          piVar4 = piVar6 + 1;
          iVar1 = *(int *)(*(int *)(param_1 + 0xa4) + 4);
          piVar2 = *(int **)(iVar1 + 4);
          if (piVar4 != piVar2) {
            iVar5 = (int)piVar2 - (int)piVar4 >> 2;
            piVar2 = piVar6;
            for (; 0 < iVar5; iVar5 = iVar5 + -1) {
              *piVar2 = *piVar4;
              piVar4 = piVar4 + 1;
              piVar2 = piVar2 + 1;
            }
            piVar2 = *(int **)(iVar1 + 4);
          }
          *(int **)(iVar1 + 4) = piVar2 + -1;
        }
        else {
          piVar6 = piVar6 + 1;
        }
        if (piVar6 == *(int **)(*(int *)(*(int *)(param_1 + 0xa4) + 4) + 4)) break;
        iVar1 = *piVar6;
      }
    }
  }
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00313E34", func_00314ECC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 876/876 seeds, cover 0.99; arm 24/24 states, cover 0.18 */
/* ghidra */
struct code_00314FB0 {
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
extern "C" float D_00648F5C__00314FB0 __asm__("D_00648F5C");
extern "C" float D_00648F60__00314FB0 __asm__("D_00648F60");
extern "C" void func_0030AD58__00314FB0(void *) __asm__("func_0030AD58");
extern "C" f32 func_004333DC__00314FB0(s32, s32, s32) __asm__("func_004333DC");
extern "C" s32 func_00437FA4__00314FB0(void *, s32, void *, s32, void *, void *, f32) __asm__("func_00437FA4");

extern "C" s32 func_00314FB0(void *param_1,void *param_2,void *param_3,void *param_4,void *param_5, float param_6) {
  float *pfVar1;
  int iVar2;
  u32 *puVar3;
  s32 lVar4;
  s32 lVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  u8 _sm2f[0xC0] __attribute__((aligned(16)));
  float &fStack_c0 = *(float *)(_sm2f + 0x0);
  float &fStack_bc = *(float *)(_sm2f + 0x4);
  float &fStack_b8 = *(float *)(_sm2f + 0x8);
  float &fStack_b4 = *(float *)(_sm2f + 0xC);
  float &fStack_b0 = *(float *)(_sm2f + 0x10);
  float &fStack_ac = *(float *)(_sm2f + 0x14);
  float &fStack_a8 = *(float *)(_sm2f + 0x18);
  float &fStack_a0 = *(float *)(_sm2f + 0x20);
  float &fStack_9c = *(float *)(_sm2f + 0x24);
  float &fStack_98 = *(float *)(_sm2f + 0x28);
  float &fStack_94 = *(float *)(_sm2f + 0x2C);
  float &fStack_90 = *(float *)(_sm2f + 0x30);
  float &fStack_8c = *(float *)(_sm2f + 0x34);
  float &fStack_88 = *(float *)(_sm2f + 0x38);
  float &fStack_80 = *(float *)(_sm2f + 0x40);
  float &fStack_7c = *(float *)(_sm2f + 0x44);
  float &fStack_78 = *(float *)(_sm2f + 0x48);
  float &fStack_70 = *(float *)(_sm2f + 0x50);
  float &fStack_6c = *(float *)(_sm2f + 0x54);
  float &fStack_68 = *(float *)(_sm2f + 0x58);
  float &fStack_60 = *(float *)(_sm2f + 0x60);
  float &fStack_5c = *(float *)(_sm2f + 0x64);
  float &fStack_58 = *(float *)(_sm2f + 0x68);
  
  if ((*(u32 *)((int)param_1 + 8) & 0x10000000) != 0) {
    func_0030AD58__00314FB0(param_1);
  }
  lVar4 = func_00437FA4__00314FB0(param_2,(s32)(int)param_3,param_1,(s32)*(int *)((int)param_1 + 0x30),
                        param_4,param_5,param_6);
  if ((lVar4 == 0) &&
     (lVar5 = (**(code_00314FB0 **)(*(int *)param_1 + 0x3dc))
                        ((int)param_1 + (int)*(short *)(*(int *)param_1 + 0x3d8)), lVar5 != 0)) {
    iVar2 = (**(code_00314FB0 **)(*(int *)param_1 + 0x3dc))
                      ((int)param_1 + (int)*(short *)(*(int *)param_1 + 0x3d8));
    lVar5 = (**(code_00314FB0 **)(*(int *)(iVar2 + 0xc) + 100))
                      (iVar2 + *(short *)(*(int *)(iVar2 + 0xc) + 0x60));
    if (lVar5 == 1) {
      iVar2 = (**(code_00314FB0 **)(*(int *)param_1 + 0x3dc))
                        ((int)param_1 + (int)*(short *)(*(int *)param_1 + 0x3d8));
      if ((*(u32 *)((int)param_1 + 8) & 0x10000000) != 0) {
        func_0030AD58__00314FB0(param_1);
      }
      pfVar1 = *(float **)((int)param_1 + 0x30);
      fStack_c0 = pfVar1[8] * *(float *)(iVar2 + 0x18) +
                  pfVar1[4] * *(float *)(iVar2 + 0x14) + *pfVar1 * *(float *)(iVar2 + 0x10) +
                  pfVar1[0xc];
      fStack_bc = pfVar1[9] * *(float *)(iVar2 + 0x18) +
                  pfVar1[5] * *(float *)(iVar2 + 0x14) + pfVar1[1] * *(float *)(iVar2 + 0x10) +
                  pfVar1[0xd];
      fStack_b8 = pfVar1[10] * *(float *)(iVar2 + 0x18) +
                  pfVar1[6] * *(float *)(iVar2 + 0x14) + pfVar1[2] * *(float *)(iVar2 + 0x10) +
                  pfVar1[0xe];
      fStack_b4 = pfVar1[8] * *(float *)(iVar2 + 0x24) +
                  pfVar1[4] * *(float *)(iVar2 + 0x20) + *pfVar1 * *(float *)(iVar2 + 0x1c) +
                  pfVar1[0xc];
      fStack_b0 = pfVar1[9] * *(float *)(iVar2 + 0x24) +
                  pfVar1[5] * *(float *)(iVar2 + 0x20) + pfVar1[1] * *(float *)(iVar2 + 0x1c) +
                  pfVar1[0xd];
      fStack_ac = pfVar1[10] * *(float *)(iVar2 + 0x24) +
                  pfVar1[6] * *(float *)(iVar2 + 0x20) + pfVar1[2] * *(float *)(iVar2 + 0x1c) +
                  pfVar1[0xe];
      fStack_a8 = *(float *)(iVar2 + 0x28);
      fVar10 = fStack_a8 * fStack_a8;
      fStack_a0 = fStack_c0;
      fStack_9c = fStack_bc;
      fStack_98 = fStack_b8;
      fStack_94 = fStack_b4;
      fStack_90 = fStack_b0;
      fStack_8c = fStack_ac;
      fStack_88 = fStack_a8;
      fStack_80 = fStack_b4;
      fStack_7c = fStack_b0;
      fStack_78 = fStack_ac;
      fStack_70 = fStack_c0;
      fStack_6c = fStack_bc;
      fStack_68 = fStack_b8;
      fStack_60 = fStack_b4;
      fStack_5c = fStack_b0;
      fStack_58 = fStack_ac;
      fVar6 = func_004333DC__00314FB0((s32)(int)param_2,(s32)(int)&fStack_c0,(s32)(int)&fStack_b4);
      fVar7 = func_004333DC__00314FB0((s32)(int)param_3,(s32)(int)&fStack_c0,(s32)(int)&fStack_b4);
      if ((fVar6 < fVar10) || (fVar7 < fVar10)) {
        if (param_4 != (void *)0x0) {
          puVar3 = param_3;
          if (fVar6 < fVar7) {
            puVar3 = param_2;
          }
          *(u32 *)param_4 = *puVar3;
          *(u32 *)((int)param_4 + 4) = puVar3[1];
          *(u32 *)((int)param_4 + 8) = puVar3[2];
        }
        fVar10 = D_00648F5C__00314FB0;
        if (param_5 != (void *)0x0) {
          if (fVar6 < fVar7) {
            fVar8 = *(float *)((int)param_2 + 8) - *(float *)((int)param_3 + 8);
            fVar7 = *(float *)((int)param_2 + 4);
            fVar6 = *(float *)param_2 - *(float *)param_3;
            fVar9 = *(float *)((int)param_3 + 4);
          }
          else {
            fVar8 = *(float *)((int)param_3 + 8) - *(float *)((int)param_2 + 8);
            fVar7 = *(float *)((int)param_3 + 4);
            fVar6 = *(float *)param_3 - *(float *)param_2;
            fVar9 = *(float *)((int)param_2 + 4);
          }
          fVar7 = fVar7 - fVar9;
          fVar9 = fVar6 * fVar6 + fVar7 * fVar7 + fVar8 * fVar8;
          *(float *)param_5 = fVar6;
          *(float *)((int)param_5 + 4) = fVar7;
          *(float *)((int)param_5 + 8) = fVar8;
          if (fVar10 < fVar9) {
            fVar10 = D_00648F60__00314FB0 / sqrtf(fVar9);
            *(float *)((int)param_5 + 8) = fVar8 * fVar10;
            *(float *)param_5 = fVar6 * fVar10;
            *(float *)((int)param_5 + 4) = fVar7 * fVar10;
          }
        }
        lVar4 = 1;
      }
    }
  }
  return lVar4;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00313E34", func_00314FB0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 0.98 (structured inputs) */
extern "C" void func_00302924__003153C4(f32 *, void *) __asm__("func_00302924");
extern "C" void *func_002FE2A8__003153C4(void *) __asm__("func_002FE2A8");
extern "C" void func_0030AD58__003153C4(void *) __asm__("func_0030AD58");
extern "C" void func_0030B3C0__003153C4(void *) __asm__("func_0030B3C0");
extern "C" f32 D_006852C8__003153C4[] __asm__("D_006852C8");
static inline void bone_003153C4(f32 *o, f32 *a, f32 *b) {                /* o = a * b, then a clean last column */
    f32 r[16];
    s32 i, k;
    for (k = 0; k < 4; k++) {
        for (i = 0; i < 3; i++) r[i * 4 + k] = (a[k] * b[i * 4] + a[4 + k] * b[i * 4 + 1]) + a[8 + k] * b[i * 4 + 2];
        r[12 + k] = ((a[k] * b[12] + a[4 + k] * b[13]) + a[8 + k] * b[14]) + a[12 + k] * b[15];
    }
    for (i = 0; i < 16; i++) o[i] = r[i];
    o[3] = 0.0f;
    o[7] = 0.0f;
    o[11] = 0.0f;
    o[15] = 1.0f;
}
static inline void ready_003153C4(u8 *n) { if (*(s32 *)(n + 8) & 0x10000000) func_0030AD58__003153C4(n); }
static inline void *ask_003153C4(u8 *n, s32 at) { u8 *vt = *(u8 **)n; return (*(void *(**)(u8 *))(vt + at + 4))(n + *(s16 *)(vt + at)); }
/* the thing it hangs on is moving: add that */
static inline void carried_003153C4(u8 *self, f32 *out) {
    f32 *move = (f32 *)(*(u8 **)(*(u8 **)(self + 0xA4) + 0xC) + 0x30), k = 1.0f / move[4], x = k * move[0], y = k * move[1], z = k * move[2];
    out[0] = out[0] + x;
    out[1] = out[1] + y;
    out[2] = out[2] + z;
}
static inline s32 rides_003153C4(u8 *self) {
    u8 *ride = *(u8 **)(self + 0xA4);
    return ride != 0 && *(u8 **)(ride + 0xC) != 0 && *(s8 *)(*(u8 **)(ride + 0xC) + 0x54) != 0;
}
/* how fast a thing moves in the world, with what its parents do */
extern "C" void func_003153C4(u8 *self, f32 *out) {
    struct { f32 v[4], m[16]; } f __attribute__((aligned(16)));
    u8 *top = *(u8 **)(self + 0x3C), *node = top;
    f32 *m, w[3], x, y, z;
    s32 i;
    if (ask_003153C4(self, 0x228) != 0) {
        func_00302924__003153C4(f.v, ask_003153C4(self, 0x230));
        for (i = 0; i < 3; i++) out[i] = f.v[i];
        if (top != 0 && rides_003153C4(self)) {
            func_002FE2A8__003153C4(ask_003153C4(self, 0x230));
            if (func_002FE2A8__003153C4(ask_003153C4(self, 0x230)) != 0 && func_002FE2A8__003153C4(ask_003153C4(self, 0x230)) == top) carried_003153C4(self, out);
        }
    } else for (i = 0; i < 3; i++) out[i] = D_006852C8__003153C4[i];
    if (top == 0) {
        if (rides_003153C4(self)) carried_003153C4(self, out);
        return;
    }
    if (*(u8 *)(self + 0x5A) & 1) func_0030B3C0__003153C4(self);
    m = *(f32 **)(self + 0xC);
    for (i = 0; i < 16; i++) f.m[i] = m[i];
    while (*(u8 **)(node + 0x3C) != 0) {
        ready_003153C4(node);
        bone_003153C4(f.m, *(f32 **)(node + 0x30), f.m);
        node = *(u8 **)(node + 0x3C);
    }
    if (ask_003153C4(node, 0xA8) == 0) return;
    for (i = 0; i < 3; i++) f.v[i] = D_006852C8__003153C4[i];
    func_003153C4(node, f.v);
    for (i = 0; i < 3; i++) w[i] = D_006852C8__003153C4[i];
    if (ask_003153C4(node, 0x228) != 0) {
        f32 *spin = (f32 *)((u8 *)ask_003153C4(node, 0x230) + 0x2C);
        for (i = 0; i < 3; i++) w[i] = spin[i];
    }
    x = f.v[0] + (f.m[13] * w[2] - f.m[14] * w[1]);
    y = f.v[1] + (f.m[14] * w[0] - f.m[12] * w[2]);
    z = f.v[2] + (f.m[12] * w[1] - f.m[13] * w[0]);
    out[0] = out[0] + x;
    out[1] = out[1] + y;
    out[2] = out[2] + z;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00313E34", func_003153C4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 79/79 seeds, cover 0.96 */
/* ghidra */
struct code_00315A64 {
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
extern "C" f32 func_00310AC8__00315A64(void *) __asm__("func_00310AC8");

extern "C" float func_00315A64(void *param_1) {
  int iVar1;
  float *pfVar2;
  s32 lVar3;
  float *pfVar4;
  float fVar5;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_40 = *(float *)(_frame + 0x0);
  float &fStack_3c = *(float *)(_frame + 0x4);
  float &fStack_38 = *(float *)(_frame + 0x8);
  float (&afStack_30)[4] = *(float (*)[4])(_frame + 0x10);
  
  lVar3 = (**(code_00315A64 **)(*(int *)param_1 + 0x354))
                    ((int)param_1 + (int)*(short *)(*(int *)param_1 + 0x350));
  if (lVar3 == 0) {
    fVar5 = func_00310AC8__00315A64(param_1);
  }
  else {
    iVar1 = (**(code_00315A64 **)(*(int *)param_1 + 0x354))
                      ((int)param_1 + (int)*(short *)(*(int *)param_1 + 0x350));
    (**(code_00315A64 **)(*(int *)param_1 + 0x3ac))
              (&fStack_40,(int)param_1 + (int)*(short *)(*(int *)param_1 + 0x3a8));
    pfVar4 = afStack_30;
    afStack_30[0] = M2C_ABS(fStack_3c);
    afStack_30[1] = M2C_ABS(fStack_38);
    afStack_30[2] = M2C_ABS(fStack_40);
    if (M2C_ABS(fStack_3c) < M2C_ABS(fStack_38)) {
      pfVar4 = afStack_30 + 1;
    }
    pfVar2 = afStack_30 + 2;
    if (M2C_ABS(fStack_40) < *pfVar4) {
      pfVar2 = pfVar4;
    }
    fVar5 = *(float *)(iVar1 + 0x30) * *pfVar2;
  }
  return fVar5;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00313E34", func_00315A64);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 25/25 seeds, cover 1.00 */
/* ghidra */
struct code__00315B40 {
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
extern "C" s32 func_0030AD58__00315B40(s32) __asm__("func_0030AD58");
extern "C" s32 * func_00449180__00315B40(void *, void *, void *) __asm__("func_00449180");

extern "C" s32 func_00315B40(s32 param_1,s32 param_2) {
  int iVar1;
  s32 lVar2;
  int *piVar3;
  int *piVar4;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  int &iStack_40 = *(int *)(_frame + 0x0);
  int &iStack_3c = *(int *)(_frame + 0x4);
  int &iStack_38 = *(int *)(_frame + 0x8);
  
  piVar3 = (int *)param_2;
  lVar2 = (**(code__00315B40 **)(*piVar3 + 0x354))((int)piVar3 + (int)*(short *)(*piVar3 + 0x350));
  piVar4 = (int *)param_1;
  if (lVar2 == 0) {
    if ((piVar3[2] & 0x10000000U) == 0) {
      iVar1 = piVar3[0xc];
    }
    else {
      func_0030AD58__00315B40(param_2);
      iVar1 = piVar3[0xc];
    }
    *piVar4 = *(int *)(iVar1 + 0x30);
    piVar4[1] = *(int *)(iVar1 + 0x34);
    piVar4[2] = *(int *)(iVar1 + 0x38);
  }
  else {
    if ((piVar3[2] & 0x10000000U) != 0) {
      func_0030AD58__00315B40(param_2);
    }
    if ((piVar3[2] & 0x40U) != 0) {
      piVar3[2] = piVar3[2] & 0xffffffbf;
      iVar1 = (**(code__00315B40 **)(*piVar3 + 0x354))((int)piVar3 + (int)*(short *)(*piVar3 + 0x350));
      piVar3[0x30] = *(int *)(iVar1 + 0x20);
      piVar3[0x31] = *(int *)(iVar1 + 0x24);
      piVar3[0x32] = *(int *)(iVar1 + 0x28);
      if ((piVar3[2] & 0x10000000U) != 0) {
        func_0030AD58__00315B40(param_2);
      }
      func_00449180__00315B40(&iStack_40,piVar3[0xc],piVar3 + 0x30);
      piVar3[0x30] = iStack_40;
      piVar3[0x31] = iStack_3c;
      piVar3[0x32] = iStack_38;
    }
    *piVar4 = piVar3[0x30];
    piVar4[1] = piVar3[0x31];
    piVar4[2] = piVar3[0x32];
  }
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00313E34", func_00315B40);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 17/17 seeds, cover 1.00 */
extern "C" void func_0030AD58__00315CC0(void *, s32, s32, s32) __asm__("func_0030AD58");
typedef void (*fn_00315CC0)(void *, void *, void *, s32);

extern "C" f32 *func_00315CC0(f32 *out, u8 *arg1, s32 parg2, s32 parg3) {
    u8 f[0x20] __attribute__((aligned(16)));
    if (*(s32 *)(arg1 + 8) & 0x10000000)
        func_0030AD58__00315CC0(arg1, (s32)arg1, parg2, parg3);
    u8 *o = *(u8 **)(arg1 + 0xBC);
    u8 *vt = *(u8 **)(o + 0xC);
    f32 *m = *(f32 **)(arg1 + 0x30);
    ((fn_00315CC0)*(void **)(vt + 0x3C))(f, o + *(s16 *)(vt + 0x38), o, parg3);
    f32 *v = (f32 *)f;
    f32 *r = (f32 *)(f + 0x10);
    f32 x = m[0] * v[0] + m[4] * v[1] + m[8] * v[2] + m[12];
    r[0] = x;
    f32 y = m[1] * v[0] + m[5] * v[1] + m[9] * v[2] + m[13];
    r[1] = y;
    f32 z = m[2] * v[0] + m[6] * v[1] + m[10] * v[2] + m[14];
    out[0] = x; out[1] = y; out[2] = z;
    r[2] = z;
    return out;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00313E34", func_00315CC0);
#endif

/* m2c --context */
struct func_00315DAC_V1B { char pad[12]; };
struct func_00315DAC_V1 : func_00315DAC_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual f32 f(); };
extern "C" f32 func_00315DAC(void *arg0) {
    void *temp_2;
    void *temp_5;

    temp_5 = M2C_FIELD(arg0, void **, 0xBC);
    if (temp_5 == NULL) {
        goto block_2;
    }
    temp_2 = M2C_FIELD(temp_5, void **, 0xC);
    goto block_4;
block_2:
    return 0.0f;
block_4:
    return ((func_00315DAC_V1 *)temp_5)->f();
}

extern "C" void func_00315DE4(void) {
}

#ifdef NON_MATCHING
/* 2026-12-14: passes its own arg1 on to func_00313470 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
struct A_00315DEC {
    s32 *data;
    u8 idx;
    u8 n;
    bool multi() { return n >= 2; }
    s32 get() { return multi() ? data[idx] : (s32)data; }
};
extern "C" M2C_UNK func_00313470__00315DEC(A_00315DEC *, s32) __asm__("func_00313470");

extern "C" void func_00315DEC(void *arg0, s32 arg1) {
    A_00315DEC *a = (A_00315DEC *)((u8 *)arg0 + 0xA8);
    func_00313470__00315DEC(a, arg1);
    if (a->get() != 0) {
        M2C_FIELD(arg0, s32 *, 4) |= 0x100;
    } else {
        M2C_FIELD(arg0, s32 *, 4) &= ~0x100;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00313E34", func_00315DEC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__00315E64(...);

extern "C" u32 func_00315E64(int param_1) {
  int iVar1;
  int iVar2;
  
  if (*(u8 *)(param_1 + 0xad) < 2) {
    iVar2 = *(int *)(param_1 + 0xa8);
    iVar1 = iVar2;
  }
  else {
    iVar2 = *(int *)(param_1 + 0xa8);
    iVar1 = *(int *)((u32)*(u8 *)(param_1 + 0xac) * 4 + iVar2);
  }
  if (iVar1 == 0) {
    return 0;
  }
  if (1 < *(u8 *)(param_1 + 0xad)) {
    iVar2 = *(int *)((u32)*(u8 *)(param_1 + 0xac) * 4 + iVar2);
  }
  return *(u32 *)(iVar2 + 0x10);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00313E34", func_00315E64);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 1.00 */
/* ghidra */
struct code_00315ED4 {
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
extern "C" int D_00611F74__00315ED4 __asm__("D_00611F74");
extern "C" int D_00612008__00315ED4 __asm__("D_00612008");
extern "C" int D_005E2710__00315ED4 __asm__("D_005E2710");
extern "C" void func_00316624__00315ED4(s32, s32, f32, f32) __asm__("func_00316624");
extern "C" void func_003AEADC__00315ED4(void *, s32, f32, f32, f32, f32) __asm__("func_003AEADC");

extern "C" void func_00315ED4(void *param_1,float param_2,float param_3) {
  s32 lVar1;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  s32* (&apuStack_30)[4] = *(s32* (*)[4])(_frame + 0x0);
  
  apuStack_30[0] = (s32 *)(D_00612008__00315ED4 + 7U & 0xfffffff8);
  D_00612008__00315ED4 = (int)apuStack_30[0] + (D_00611F74__00315ED4 + 2) * 4;
  *(s64 *)apuStack_30[0] = 0;
  func_00316624__00315ED4((s32)(int)param_1,(s32)(int)apuStack_30,param_2,param_3);
  lVar1 = (**(code_00315ED4 **)(*(int *)param_1 + 0x20c))
                    ((int)param_1 + (int)*(short *)(*(int *)param_1 + 0x208));
  if (lVar1 != 0) {
    func_003AEADC__00315ED4((void *)(D_005E2710__00315ED4 + 0xe0), (s32)(int)param_1, param_2, param_3, (f32)param_2, (f32)param_3);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00313E34", func_00315ED4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 0.99 (structured inputs) */
extern "C" s32 func_00302E54__00315F7C(void *) __asm__("func_00302E54");
extern "C" void func_0030AD58__00315F7C(void *) __asm__("func_0030AD58");
extern "C" void func_0030B168__00315F7C(void *, s32) __asm__("func_0030B168");
extern "C" void func_0030B1E4__00315F7C(void *) __asm__("func_0030B1E4");
extern "C" s32 func_003108AC__00315F7C(void *) __asm__("func_003108AC");
extern "C" s32 func_003E3A60__00315F7C(void *, void *, s32, void *, void *, s32, s32, f32) __asm__("func_003E3A60");
extern "C" u8 *func_0040FDC8__00315F7C(void *) __asm__("func_0040FDC8");
extern "C" void func_00448F88__00315F7C(void *, void *, void *, void *) __asm__("func_00448F88");
extern "C" s32 func_0044A548__00315F7C(void *, void *, f32) __asm__("func_0044A548");
extern "C" s32 D_005DED10__00315F7C __asm__("D_005DED10");
extern "C" u8 *D_005E2710__00315F7C __asm__("D_005E2710");
extern "C" f32 D_00648F68__00315F7C __asm__("D_00648F68");
extern "C" f32 D_00648F6C__00315F7C __asm__("D_00648F6C");
extern "C" f32 D_00648F70__00315F7C __asm__("D_00648F70");
extern "C" f32 D_00648F74__00315F7C __asm__("D_00648F74");
extern "C" f32 D_00648F78__00315F7C __asm__("D_00648F78");
extern "C" f32 D_00648F7C__00315F7C __asm__("D_00648F7C");
extern "C" f32 D_00648F80__00315F7C __asm__("D_00648F80");
extern "C" f32 D_00648F84__00315F7C __asm__("D_00648F84");

static inline u8 *call_00315F7C(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)o;
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline s32 with_00315F7C(u8 *o, s32 slot, s32 x) {
    u8 *vt = *(u8 **)o;
    return ((s32 (*)(void *, s32))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot), x);
}
static inline void put_00315F7C(f32 *to, f32 *from) {
    f32 x = from[0], y = from[1], z = from[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void add_00315F7C(f32 *to, f32 *a, f32 *b) {
    f32 x = a[0] + b[0], y = a[1] + b[1], z = a[2] + b[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void times_00315F7C(f32 *to, f32 *a, f32 k) {
    f32 x = a[0] * k, y = a[1] * k, z = a[2] * k;
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
/* a body's matrix, brought up to date */
static inline f32 *place_00315F7C(u8 *o) {
    if (*(s32 *)(o + 8) & 0x10000000) func_0030AD58__00315F7C(o);
    return *(f32 **)(o + 0x30);
}
/* a part whose table lies `at` bytes in */
static inline s32 part_00315F7C(u8 *o, s32 at, s32 slot) {
    u8 *vt = *(u8 **)(o + at);
    return ((s32 (*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline f32 span_00315F7C(u8 *o) {
    u8 *vt = *(u8 **)(o + 0xC);
    return ((f32 (*)(void *))*(u32 *)(vt + 0x44))(o + *(s16 *)(vt + 0x40));
}
struct Work_00315F7C {
    f32 at[4], up[4], off[4], way[4], a[4], b[4], m[16];
    s32 key;
    u8 mine[4], its[4];
};
/* lays a round shadow under a body, fainter the farther it is */
extern "C" void func_00315F7C(u8 *self, f32 dist, f32 alpha) {
    Work_00315F7C f __attribute__((aligned(16)));
    u8 *shade, *vt;
    f32 *m, y, k;
    s32 has, upright, swims = 0, held = 0, hid, i;

    if (!(dist < D_00648F68__00315F7C)) return;
    call_00315F7C(self, 0x210);
    f.key = D_005DED10__00315F7C;
    shade = func_0040FDC8__00315F7C(&f.key);
    if (shade == 0) return;
    has = call_00315F7C(self, 0x3D8) != 0;
    upright = (s32)call_00315F7C(call_00315F7C(self, 0x210), 0xA0) ^ 1;
    if (has) swims = part_00315F7C(call_00315F7C(self, 0x3D8), 0xC, 0x60) == 1;
    y = place_00315F7C(self)[13];
    if (!swims && (upright == 0 || has || !(y < D_00648F6C__00315F7C))) return;
    *(u32 *)f.mine = (u32)call_00315F7C(self, 0x388);
    put_00315F7C(f.at, place_00315F7C(self) + 12);
    f.up[0] = 0.0f;
    f.up[1] = D_00648F70__00315F7C;
    f.up[2] = 0.0f;
    if (f.mine[3] == 0) return;
    if (call_00315F7C(self, 0x228) != 0) held = func_00302E54__00315F7C(call_00315F7C(self, 0x230)) != 0;
    hid = 1;
    if (D_00648F74__00315F7C < place_00315F7C(self)[5] && (held || upright != 0)) {
        hid = 0;
        if (*(u8 **)(self + 0xA0) != 0) hid = part_00315F7C(*(u8 **)(self + 0xA0), 8, 0x60) != 0;
    }
    if (!hid) {
        if (held) {
            f.at[1] = *(f32 *)(call_00315F7C(self, 0x230) + 0xD4) + D_00648F78__00315F7C;
        } else {
            y = y - D_00648F7C__00315F7C;
            f.at[1] = y + D_00648F78__00315F7C;
        }
    } else {                                                 /* look for the ground */
        u8 *way = *(u8 **)(D_005E2710__00315F7C + 0x1C4);
        m = place_00315F7C(self) + 12;
        i = func_003108AC__00315F7C(self);
        if (func_003E3A60__00315F7C(way, m, i, f.at, f.up, 1, 0, D_00648F6C__00315F7C) == 0) return;
        times_00315F7C(f.off, f.up, D_00648F78__00315F7C);
        add_00315F7C(f.at, f.at, f.off);
    }
    *(u32 *)f.its = (u32)call_00315F7C(shade, 0x388);
    f.its[3] = f.mine[3];
    with_00315F7C(shade, 0x380, *(s32 *)f.its);
    put_00315F7C(f.off, place_00315F7C(shade) + 12);
    put_00315F7C(f.way, place_00315F7C(self) + 8);
    put_00315F7C(f.a, f.way);
    put_00315F7C(f.b, f.up);
    if (func_0044A548__00315F7C(f.a, f.b, D_00648F78__00315F7C) != 0) put_00315F7C(f.way, place_00315F7C(self));
    func_00448F88__00315F7C(f.m, f.way, f.up, f.at);
    m = *(f32 **)(shade + 0xC);
    for (i = 0; i < 16; i++) m[i] = f.m[i];
    func_0030B168__00315F7C(shade, 0);
    func_0030B1E4__00315F7C(shade);
    call_00315F7C(shade, 0x58);
    if (swims) {
        k = span_00315F7C(call_00315F7C(self, 0x3D8));
        k = k + k;
    } else {
        k = D_00648F80__00315F7C;
    }
    f.a[2] = k;
    f.a[0] = k;
    f.a[1] = k;
    with_00315F7C(shade, 0x3A0, (s32)f.a);
    k = D_00648F70__00315F7C;
    if (D_00648F6C__00315F7C <= dist) {
        y = dist - D_00648F6C__00315F7C;
        y = y * D_00648F84__00315F7C;
        k = k - y;
    }
    k = alpha * k;
    *(s32 *)(shade + 4) |= 0x200;
    vt = *(u8 **)shade;
    ((void (*)(void *, f32, f32))*(u32 *)(vt + 0x34C))(shade + *(s16 *)(vt + 0x348), dist, k);
    *(s32 *)(shade + 4) &= ~0x200;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00313E34", func_00315F7C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" void func_0030AD58__00316624(void *) __asm__("func_0030AD58");
extern "C" s32 func_0030FE14__00316624(void *) __asm__("func_0030FE14");
extern "C" s32 func_0030FEA0__00316624(void *) __asm__("func_0030FEA0");
extern "C" s32 func_0030FEEC__00316624(void *) __asm__("func_0030FEEC");
extern "C" f32 func_0030FF38__00316624(void *) __asm__("func_0030FF38");
extern "C" f32 func_0030FF80__00316624(void *) __asm__("func_0030FF80");
extern "C" void func_0051F324__00316624(void *, void *, void *, void *) __asm__("func_0051F324");
extern "C" s32 D_00611F78__00316624 __asm__("D_00611F78");
extern "C" s32 D_00611F80__00316624 __asm__("D_00611F80");
extern "C" u32 D_00612008__00316624 __asm__("D_00612008");
extern "C" f32 D_00648F88__00316624 __asm__("D_00648F88");
extern "C" f32 D_00648F8C__00316624 __asm__("D_00648F8C");
extern "C" f32 D_00648F90__00316624 __asm__("D_00648F90");
extern "C" f32 D_00648F94__00316624 __asm__("D_00648F94");

static inline u8 *call_00316624(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)o;
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
/* a body's matrix, brought up to date */
static inline f32 *place_00316624(u8 *o) {
    if (*(s32 *)(o + 8) & 0x10000000) func_0030AD58__00316624(o);
    return *(f32 **)(o + 0x30);
}
static inline f32 size_00316624(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)o;
    return ((f32 (*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
/* one more setting for the shader: a bit says that it is there */
static inline void set_00316624(u8 **list, s32 which, u32 value) {
    *(s64 *)*list |= (s32)(1 << which);
    *(u32 *)(*list + which * 4 + 8) = value;
}
static inline f32 row_00316624(f32 *to, f32 *from) {
    f32 x = from[0], y = from[1], z = from[2], w = from[3];
    to[0] = x;
    to[1] = y;
    to[2] = z;
    to[3] = w;
    return x * x + y * y + z * z + w * w;
}
static inline void shrink_00316624(f32 *v, f32 k) {
    f32 x = v[0] * k, y = v[1] * k, z = v[2] * k;
    v[0] = x;
    v[1] = y;
    v[2] = z;
}
struct Work_00316624 {
    s32 how, pad4[3];
    f32 scale[4], pad20[4], v[4], one[4], m[16], away[16];
    u8 colour[4], white[4];
};
/* draws one body: its colour and see-through, its scale taken out of its matrix */
extern "C" void func_00316624(u8 *self, u8 **list, f32 unused, f32 alpha) {
    Work_00316624 f __attribute__((aligned(16)));
    u8 *mesh = call_00316624(self, 0x350), *vt;
    f32 *place, *q, k, n0, n1, n2, z;
    s32 i;

    if (!(*(s32 *)(self + 4) & 0x100) || !(*(s32 *)(self + 4) & 0x200)) return;
    if (*(void **)(self + 0x7C) != 0 && func_0030FE14__00316624(*(void **)(self + 0x7C)) == 0) return;
    if (mesh == 0) return;
    f.how = 0;
    if (*(s16 *)(self + 0xAE) != -1) set_00316624(list, D_00611F80__00316624, *(s16 *)(self + 0xAE));
    *(u32 *)f.colour = (u32)call_00316624(self, 0x388);
    i = f.colour[3];
    f.colour[3] = (s32)((f32)i * size_00316624(self, 0x398));
    *(u32 *)f.white = 0xFFFFFFFF;
    if (*(u32 *)f.colour != *(u32 *)f.white || alpha < D_00648F88__00316624 || (*(s32 *)(self + 8) & 0x1000000) || (*(s32 *)(self + 8) & 0x20)) {
        k = D_00648F8C__00316624;
        f.v[0] = (f32)f.colour[2] * k;
        f.v[1] = (f32)f.colour[1] * k;
        f.v[2] = (f32)f.colour[0] * k;
        if ((*(s32 *)(self + 8) & 0x20) && func_0030FEA0__00316624(*(void **)(self + 0x7C)) != 0) {
            z = func_0030FF38__00316624(*(void **)(self + 0x7C));
            f.v[3] = (f32)f.colour[3] * k * alpha * z;
        } else if ((*(s32 *)(self + 8) & 0x20) && func_0030FEEC__00316624(*(void **)(self + 0x7C)) != 0) {
            z = func_0030FF80__00316624(*(void **)(self + 0x7C));
            f.v[3] = (f32)f.colour[3] * k * alpha * z;
        } else {
            f.v[3] = (f32)f.colour[3] * k * alpha;
        }
        if (D_00648F90__00316624 < f.v[3]) f.v[3] = D_00648F88__00316624;
        q = (f32 *)((D_00612008__00316624 + 15) & -16);
        D_00612008__00316624 = (u32)q + 16;
        if (q != 0) for (i = 0; i < 4; i++) q[i] = f.v[i];
        set_00316624(list, D_00611F78__00316624, (u32)q);
    }
    f.how |= 0x40;
    place = place_00316624(self);
    vt = *(u8 **)self;
    ((void (*)(f32 *, void *))*(u32 *)(vt + 0x3AC))(f.v, self + *(s16 *)(vt + 0x3A8));
    f.one[2] = f.one[1] = f.one[0] = D_00648F88__00316624;
    if (f.v[0] != f.one[0] || f.v[1] != f.one[1] || f.v[2] != f.one[2]) {
        f.how |= 2;
        for (i = 0; i < 3; i++) f.scale[i] = f.v[i];
        f.scale[3] = D_00648F88__00316624;
    } else {
        for (i = 0; i < 4; i++) f.scale[i] = D_00648F88__00316624;
    }
    q = place_00316624(self);
    n0 = row_00316624(f.m, q);
    n1 = row_00316624(f.m + 4, q + 4);
    n2 = row_00316624(f.m + 8, q + 8);
    row_00316624(f.m + 12, q + 12);
    k = D_00648F88__00316624;
    if (D_00648F94__00316624 <= (n0 - k) + (n1 - k) + (n2 - k)) {
        n0 = EE_SQRT(n0);
        n1 = EE_SQRT(n1);
        n2 = EE_SQRT(n2);
        f.how |= 2;
        f.scale[0] *= n0;
        f.scale[1] *= n1;
        f.scale[2] *= n2;
        shrink_00316624(f.m, EE_DIV(k, n0));
        shrink_00316624(f.m + 4, EE_DIV(k, n1));
        shrink_00316624(f.m + 8, EE_DIV(k, n2));
        place = f.m;
    }
    z = size_00316624(self, 0x3B8);
    if (z != k) {
        for (i = 0; i < 16; i++) f.away[i] = place[i];
        place = f.away;
        f.away[14] = f.away[14] * z;
    }
    *(s32 *)(mesh + 4) = (*(s32 *)(mesh + 4) & 0xFFFFFF) | 0x2000000;
    func_0051F324__00316624(mesh, place, &f, list);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00313E34", func_00316624);
#endif

/* m2c --context */
extern "C" void func_00316CFC(void *arg0) {
    s32 var_2;
    void *temp_3;

    temp_3 = arg0 + 0xA8;
    s32 big = (u8) M2C_FIELD(temp_3, u8 *, 5) >= 2U;
    if (big) {
        var_2 = *(s32 *)((M2C_FIELD(temp_3, u8 *, 4) * 4) + M2C_FIELD(arg0, s32 *, 0xA8));
    } else {
        var_2 = M2C_FIELD(arg0, s32 *, 0xA8);
    }
    if (var_2 != 0) {
        M2C_FIELD(arg0, s16 *, 0xAE) = -1;
    }
}

/* m2c --context */
extern "C" void func_00316D3C(void *arg0, s32 arg1) {
    s32 var_2;
    void *temp_3;

    temp_3 = arg0 + 0xA8;
    s32 big = (u8) M2C_FIELD(temp_3, u8 *, 5) >= 2U;
    if (big) {
        var_2 = *(s32 *)((M2C_FIELD(temp_3, u8 *, 4) * 4) + M2C_FIELD(arg0, s32 *, 0xA8));
    } else {
        var_2 = M2C_FIELD(arg0, s32 *, 0xA8);
    }
    if (var_2 != 0) {
        M2C_FIELD(arg0, s16 *, 0xAE) = (s16) arg1;
    }
}

extern "C" void func_00316D78(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 71/71 seeds, cover 0.94 */
/* m2c --context */
extern "C" void *func_003C7EA0__00316D80(M2C_UNK) __asm__("func_003C7EA0");
extern "C" void *func_003C7F50__00316D80(M2C_UNK, M2C_UNK) __asm__("func_003C7F50");
extern "C" M2C_UNK D_006852C8__00316D80 __asm__("D_006852C8");
extern "C" M2C_UNK D_006853B0__00316D80 __asm__("D_006853B0");

extern "C" void func_00316D80__def(void *arg0, void *arg1, f32 fparg0) __asm__("func_00316D80");
extern "C" void func_00316D80__def(void *arg0, void *arg1, f32 fparg0) {
    void *temp_12;
    void *temp_18;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_3;
    void *temp_4;
    void *temp_4_2;
    void *temp_5;
    void *temp_5_2;
    void *temp_6;
    void *temp_6_2;
    void *temp_7;
    void *temp_7_2;
    void *temp_8;
    void *temp_8_2;
    void *temp_9;

    if (M2C_FIELD(arg0, void **, 0xA4) != NULL) {
        goto block_2;
    }
    temp_2 = func_003C7EA0__00316D80(0x14);
    M2C_FIELD(arg0, void **, 0xA4) = temp_2;
    M2C_FIELD(temp_2, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) | 0x02000000);
    M2C_FIELD(temp_2, s32 *, 4) = 0;
    M2C_FIELD(temp_2, s32 *, 8) = 0;
    M2C_FIELD(temp_2, s32 *, 0xC) = 0;
    M2C_FIELD(temp_2, s32 *, 0x10) = 0;
block_2:
    temp_18 = M2C_FIELD(arg0, void **, 0xA4);
    if (M2C_FIELD(temp_18, void **, 0xC) != NULL) {
        goto block_4;
    }
    temp_2_2 = func_003C7F50__00316D80(0x10, 0x60);
    M2C_FIELD(temp_2_2, M2C_UNK32 *, 4) = 0;
    M2C_FIELD(temp_2_2, M2C_UNK32 *, 8) = 0;
    M2C_FIELD(temp_2_2, M2C_UNK32 *, 0xC) = 0;
    temp_4 = temp_2_2 + 0x10;
    M2C_FIELD(temp_2_2, f32 *, 0) = 1.0f;
    M2C_FIELD(temp_2_2, M2C_UNK32 *, 0x10) = 0;
    temp_5 = (u8 *)&D_006853B0__00316D80 + 0x10;
    M2C_FIELD(temp_2_2, f32 *, 0x3C) = 1.0f;
    temp_7 = (u8 *)&D_006853B0__00316D80 + 0x20;
    M2C_FIELD(temp_2_2, f32 *, 0x14) = 1.0f;
    temp_6 = temp_2_2 + 0x20;
    M2C_FIELD(temp_2_2, s32 *, 0x18) = 0;
    temp_9 = (u8 *)&D_006853B0__00316D80 + 0x30;
    M2C_FIELD(temp_2_2, s32 *, 0x1C) = 0;
    temp_8 = temp_2_2 + 0x30;
    M2C_FIELD(temp_2_2, M2C_UNK32 *, 0x20) = 0;
    M2C_FIELD(temp_2_2, s32 *, 0x24) = 0;
    M2C_FIELD(temp_2_2, f32 *, 0x28) = 1.0f;
    temp_12 = temp_2_2 + 0x44;
    M2C_FIELD(temp_2_2, s32 *, 0x2C) = 0;
    M2C_FIELD(temp_2_2, M2C_UNK32 *, 0x30) = 0;
    M2C_FIELD(temp_2_2, s32 *, 0x34) = 0;
    M2C_FIELD(temp_2_2, s32 *, 0x38) = 0;
    M2C_FIELD(temp_2_2, s8 *, 0x54) = 0;
    M2C_FIELD(temp_2_2, s8 *, 0x55) = 0;
    M2C_FIELD(temp_2_2, f32 *, 0) = (f32) M2C_FIELD(&D_006853B0__00316D80, f32 *, 0);
    M2C_FIELD(temp_2_2, M2C_UNK32 *, 4) = (M2C_UNK32) M2C_FIELD(&D_006853B0__00316D80, M2C_UNK32 *, 4);
    M2C_FIELD(temp_2_2, M2C_UNK32 *, 8) = (M2C_UNK32) M2C_FIELD(&D_006853B0__00316D80, M2C_UNK32 *, 8);
    M2C_FIELD(temp_2_2, M2C_UNK32 *, 0xC) = (M2C_UNK32) M2C_FIELD(&D_006853B0__00316D80, M2C_UNK32 *, 0xC);
    M2C_FIELD(temp_2_2, M2C_UNK32 *, 0x10) = (M2C_UNK32) M2C_FIELD(&D_006853B0__00316D80, M2C_UNK32 *, 0x10);
    M2C_FIELD(temp_4, f32 *, 4) = (f32) M2C_FIELD(temp_5, f32 *, 4);
    M2C_FIELD(temp_4, f32 *, 8) = (f32) M2C_FIELD(temp_5, f32 *, 8);
    M2C_FIELD(temp_4, f32 *, 0xC) = (f32) M2C_FIELD(temp_5, f32 *, 0xC);
    M2C_FIELD(temp_2_2, M2C_UNK32 *, 0x20) = (M2C_UNK32) M2C_FIELD(&D_006853B0__00316D80, M2C_UNK32 *, 0x20);
    M2C_FIELD(temp_6, f32 *, 4) = (f32) M2C_FIELD(temp_7, f32 *, 4);
    M2C_FIELD(temp_6, f32 *, 8) = (f32) M2C_FIELD(temp_7, f32 *, 8);
    M2C_FIELD(temp_6, f32 *, 0xC) = (f32) M2C_FIELD(temp_7, f32 *, 0xC);
    M2C_FIELD(temp_2_2, M2C_UNK32 *, 0x30) = (M2C_UNK32) M2C_FIELD(&D_006853B0__00316D80, M2C_UNK32 *, 0x30);
    M2C_FIELD(temp_8, f32 *, 4) = (f32) M2C_FIELD(temp_9, f32 *, 4);
    M2C_FIELD(temp_8, f32 *, 8) = (f32) M2C_FIELD(temp_9, f32 *, 8);
    M2C_FIELD(temp_8, f32 *, 0xC) = (f32) M2C_FIELD(temp_9, f32 *, 0xC);
    M2C_FIELD(temp_2_2, f32 *, 0x44) = (f32) M2C_FIELD(&D_006852C8__00316D80, f32 *, 0);
    M2C_FIELD(temp_12, f32 *, 4) = (f32) M2C_FIELD(&D_006852C8__00316D80, f32 *, 4);
    M2C_FIELD(temp_12, f32 *, 8) = (f32) M2C_FIELD(&D_006852C8__00316D80, f32 *, 8);
    M2C_FIELD(temp_2_2, s32 *, 0x50) = 0;
    M2C_FIELD(temp_2_2, s8 *, 0x54) = 0;
    M2C_FIELD(temp_2_2, s8 *, 0x55) = 0;
    M2C_FIELD(temp_18, void **, 0xC) = temp_2_2;
    temp_2_3 = M2C_FIELD(arg0, void **, 0);
    M2C_FIELD(temp_2_3, M2C_UNK (**)(void *, void *, void *, void *, void *, void *, M2C_UNK *, M2C_UNK *), 0x524)(arg0 + M2C_FIELD(temp_2_3, s16 *, 0x520), temp_5, temp_6, temp_7, temp_8, temp_9, &D_006853B0__00316D80, &D_006852C8__00316D80);
block_4:
    temp_8_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xA4), void **, 0xC);
    if (M2C_FIELD(temp_8_2, s8 *, 0x54) != 0) {
        goto block_6;
    }
    goto block_8;
block_6:
#ifdef SM2_PORT
    sm2_port_vu0_lqc2(1, (char *)(long)(arg1));
    sm2_port_vu0_lqc2(2, (char *)(long)(arg1) + 0x10);
    sm2_port_vu0_lqc2(3, (char *)(long)(arg1) + 0x20);
    sm2_port_vu0_lqc2(4, (char *)(long)(arg1) + 0x30);
    sm2_port_vu0_lqc2(5, (char *)(long)(temp_8_2));
    sm2_port_vu0_lqc2(6, (char *)(long)(temp_8_2) + 0x10);
    sm2_port_vu0_lqc2(7, (char *)(long)(temp_8_2) + 0x20);
    sm2_port_vu0_lqc2(8, (char *)(long)(temp_8_2) + 0x30);
    sm2_port_vu0_op(0x4BE509BC); /* vmulax.xyzw $ACC, $vf1, $vf5x */
    sm2_port_vu0_op(0x4BE510BD); /* vmadday.xyzw $ACC, $vf2, $vf5y */
    sm2_port_vu0_op(0x4BE51A4A); /* vmaddz.xyzw $vf9, $vf3, $vf5z */
    sm2_port_vu0_op(0x4BE609BC); /* vmulax.xyzw $ACC, $vf1, $vf6x */
    sm2_port_vu0_op(0x4BE610BD); /* vmadday.xyzw $ACC, $vf2, $vf6y */
    sm2_port_vu0_op(0x4BE61A8A); /* vmaddz.xyzw $vf10, $vf3, $vf6z */
    sm2_port_vu0_op(0x4BE709BC); /* vmulax.xyzw $ACC, $vf1, $vf7x */
    sm2_port_vu0_op(0x4BE710BD); /* vmadday.xyzw $ACC, $vf2, $vf7y */
    sm2_port_vu0_op(0x4BE71ACA); /* vmaddz.xyzw $vf11, $vf3, $vf7z */
    sm2_port_vu0_op(0x4BE809BC); /* vmulax.xyzw $ACC, $vf1, $vf8x */
    sm2_port_vu0_op(0x4BE810BD); /* vmadday.xyzw $ACC, $vf2, $vf8y */
    sm2_port_vu0_op(0x4BE818BE); /* vmaddaz.xyzw $ACC, $vf3, $vf8z */
    sm2_port_vu0_op(0x4BE8230B); /* vmaddw.xyzw $vf12, $vf4, $vf8w */
    sm2_port_vu0_sqc2(9, (char *)(long)(temp_8_2));
    sm2_port_vu0_sqc2(10, (char *)(long)(temp_8_2) + 0x10);
    sm2_port_vu0_sqc2(11, (char *)(long)(temp_8_2) + 0x20);
    sm2_port_vu0_sqc2(12, (char *)(long)(temp_8_2) + 0x30);
#else
    __asm__ volatile("lqc2 $vf1, 0x0(%0)\n\tlqc2 $vf2, 0x10(%0)\n\tlqc2 $vf3, 0x20(%0)\n\tlqc2 $vf4, 0x30(%0)\n\tlqc2 $vf5, 0x0(%1)\n\tlqc2 $vf6, 0x10(%1)\n\tlqc2 $vf7, 0x20(%1)\n\tlqc2 $vf8, 0x30(%1)\n\tvmulax.xyzw $ACC, $vf1, $vf5x\n\tvmadday.xyzw $ACC, $vf2, $vf5y\n\tvmaddz.xyzw $vf9, $vf3, $vf5z\n\tvmulax.xyzw $ACC, $vf1, $vf6x\n\tvmadday.xyzw $ACC, $vf2, $vf6y\n\tvmaddz.xyzw $vf10, $vf3, $vf6z\n\tvmulax.xyzw $ACC, $vf1, $vf7x\n\tvmadday.xyzw $ACC, $vf2, $vf7y\n\tvmaddz.xyzw $vf11, $vf3, $vf7z\n\tvmulax.xyzw $ACC, $vf1, $vf8x\n\tvmadday.xyzw $ACC, $vf2, $vf8y\n\tvmaddaz.xyzw $ACC, $vf3, $vf8z\n\tvmaddw.xyzw $vf12, $vf4, $vf8w\n\tsqc2 $vf9, 0x0(%1)\n\tsqc2 $vf10, 0x10(%1)\n\tsqc2 $vf11, 0x20(%1)\n\tsqc2 $vf12, 0x30(%1)" :  : "r"(arg1), "r"(temp_8_2) : "memory");
#endif
    M2C_FIELD(temp_8_2, M2C_UNK32 *, 0xC) = 0;
    M2C_FIELD(temp_8_2, s32 *, 0x1C) = 0;
    M2C_FIELD(temp_8_2, s32 *, 0x2C) = 0;
    M2C_FIELD(temp_8_2, f32 *, 0x3C) = 1.0f;
    goto block_9;
block_8:
    temp_2_4 = arg1 + 0x10;
    temp_3 = temp_8_2 + 0x10;
    temp_5_2 = arg1 + 0x20;
    M2C_FIELD(temp_8_2, f32 *, 0) = (f32) M2C_FIELD(arg1, f32 *, 0);
    temp_4_2 = temp_8_2 + 0x20;
    temp_6_2 = arg1 + 0x30;
    temp_7_2 = temp_8_2 + 0x30;
    M2C_FIELD(temp_8_2, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(temp_8_2, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
    M2C_FIELD(temp_8_2, M2C_UNK32 *, 0xC) = (M2C_UNK32) M2C_FIELD(arg1, M2C_UNK32 *, 0xC);
    M2C_FIELD(temp_8_2, f32 *, 0x10) = (f32) M2C_FIELD(arg1, f32 *, 0x10);
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(temp_2_4, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(temp_2_4, f32 *, 8);
    M2C_FIELD(temp_3, f32 *, 0xC) = (f32) M2C_FIELD(temp_2_4, f32 *, 0xC);
    M2C_FIELD(temp_8_2, f32 *, 0x20) = (f32) M2C_FIELD(arg1, f32 *, 0x20);
    M2C_FIELD(temp_4_2, f32 *, 4) = (f32) M2C_FIELD(temp_5_2, f32 *, 4);
    M2C_FIELD(temp_4_2, f32 *, 8) = (f32) M2C_FIELD(temp_5_2, f32 *, 8);
    M2C_FIELD(temp_4_2, f32 *, 0xC) = (f32) M2C_FIELD(temp_5_2, f32 *, 0xC);
    M2C_FIELD(temp_8_2, f32 *, 0x30) = (f32) M2C_FIELD(arg1, f32 *, 0x30);
    M2C_FIELD(temp_7_2, f32 *, 4) = (f32) M2C_FIELD(temp_6_2, f32 *, 4);
    M2C_FIELD(temp_7_2, f32 *, 8) = (f32) M2C_FIELD(temp_6_2, f32 *, 8);
    M2C_FIELD(temp_7_2, f32 *, 0xC) = (f32) M2C_FIELD(temp_6_2, f32 *, 0xC);
block_9:
    M2C_FIELD(temp_8_2, f32 *, 0x40) = fparg0;
    M2C_FIELD(temp_8_2, s8 *, 0x54) = 1;
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00313E34", func_00316D80);
#endif

extern "C" M2C_UNK func_00316D80();
extern "C" M2C_UNK func_003D89B8(s32);

extern "C" void func_00317088(void *arg0, f32 fparg0) {
    if (fparg0 > 0.0f) {
        func_00316D80();
        func_003D89B8(M2C_FIELD(arg0, s32 *, 0x38));
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 186/186 seeds, cover 0.92 */
/* m2c --context */
extern "C" void func_003D89B8__003170C4(s32) __asm__("func_003D89B8");
extern "C" void *func_003C7EA0__003170C4(M2C_UNK) __asm__("func_003C7EA0");
extern "C" void *func_003C7F50__003170C4(M2C_UNK, M2C_UNK) __asm__("func_003C7F50");
extern "C" M2C_UNK D_006852C8__003170C4 __asm__("D_006852C8");
extern "C" M2C_UNK D_006853B0__003170C4 __asm__("D_006853B0");

extern "C" void func_003170C4(void *arg0, void *arg1, f32 fparg0) {
    f32 sp4;
    f32 sp8;
    void *temp_12;
    void *temp_18;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_4;
    void *temp_4_2;
    void *temp_5;
    void *temp_6;
    void *temp_7;
    void *temp_8;
    void *temp_9;

    if (fparg0 > 0.0f) {
        if (M2C_FIELD(arg0, void **, 0xA4) == NULL) {
            temp_2 = func_003C7EA0__003170C4(0x14);
            M2C_FIELD(arg0, void **, 0xA4) = temp_2;
            M2C_FIELD(temp_2, s32 *, 0) = 0;
            M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) | 0x02000000);
            M2C_FIELD(temp_2, s32 *, 4) = 0;
            M2C_FIELD(temp_2, s32 *, 8) = 0;
            M2C_FIELD(temp_2, s32 *, 0xC) = 0;
            M2C_FIELD(temp_2, s32 *, 0x10) = 0;
        }
        temp_18 = M2C_FIELD(arg0, void **, 0xA4);
        if (M2C_FIELD(temp_18, void **, 0xC) == NULL) {
            temp_2_2 = func_003C7F50__003170C4(0x10, 0x60);
            M2C_FIELD(temp_2_2, f32 *, 4) = 0.0f;
            M2C_FIELD(temp_2_2, f32 *, 8) = 0.0f;
            M2C_FIELD(temp_2_2, f32 *, 0xC) = 0.0f;
            temp_4 = temp_2_2 + 0x10;
            M2C_FIELD(temp_2_2, f32 *, 0) = 1.0f;
            M2C_FIELD(temp_2_2, f32 *, 0x10) = 0.0f;
            temp_5 = (u8 *)&D_006853B0__003170C4 + 0x10;
            M2C_FIELD(temp_2_2, f32 *, 0x3C) = 1.0f;
            temp_7 = (u8 *)&D_006853B0__003170C4 + 0x20;
            M2C_FIELD(temp_2_2, f32 *, 0x14) = 1.0f;
            temp_6 = temp_2_2 + 0x20;
            M2C_FIELD(temp_2_2, f32 *, 0x18) = 0.0f;
            temp_9 = (u8 *)&D_006853B0__003170C4 + 0x30;
            M2C_FIELD(temp_2_2, f32 *, 0x1C) = 0.0f;
            temp_8 = temp_2_2 + 0x30;
            M2C_FIELD(temp_2_2, f32 *, 0x20) = 0.0f;
            M2C_FIELD(temp_2_2, f32 *, 0x24) = 0.0f;
            M2C_FIELD(temp_2_2, f32 *, 0x28) = 1.0f;
            temp_12 = temp_2_2 + 0x44;
            M2C_FIELD(temp_2_2, f32 *, 0x2C) = 0.0f;
            M2C_FIELD(temp_2_2, f32 *, 0x30) = 0.0f;
            M2C_FIELD(temp_2_2, f32 *, 0x34) = 0.0f;
            M2C_FIELD(temp_2_2, f32 *, 0x38) = 0.0f;
            M2C_FIELD(temp_2_2, s8 *, 0x54) = 0;
            M2C_FIELD(temp_2_2, s8 *, 0x55) = 0;
            M2C_FIELD(temp_2_2, f32 *, 0) = (f32) M2C_FIELD(&D_006853B0__003170C4, f32 *, 0);
            M2C_FIELD(temp_2_2, f32 *, 4) = (f32) M2C_FIELD(&D_006853B0__003170C4, f32 *, 4);
            M2C_FIELD(temp_2_2, f32 *, 8) = (f32) M2C_FIELD(&D_006853B0__003170C4, f32 *, 8);
            M2C_FIELD(temp_2_2, f32 *, 0xC) = (f32) M2C_FIELD(&D_006853B0__003170C4, f32 *, 0xC);
            M2C_FIELD(temp_2_2, f32 *, 0x10) = (f32) M2C_FIELD(&D_006853B0__003170C4, f32 *, 0x10);
            M2C_FIELD(temp_4, f32 *, 4) = (f32) M2C_FIELD(temp_5, f32 *, 4);
            M2C_FIELD(temp_4, f32 *, 8) = (f32) M2C_FIELD(temp_5, f32 *, 8);
            M2C_FIELD(temp_4, f32 *, 0xC) = (f32) M2C_FIELD(temp_5, f32 *, 0xC);
            M2C_FIELD(temp_2_2, f32 *, 0x20) = (f32) M2C_FIELD(&D_006853B0__003170C4, f32 *, 0x20);
            M2C_FIELD(temp_6, f32 *, 4) = (f32) M2C_FIELD(temp_7, f32 *, 4);
            M2C_FIELD(temp_6, f32 *, 8) = (f32) M2C_FIELD(temp_7, f32 *, 8);
            M2C_FIELD(temp_6, f32 *, 0xC) = (f32) M2C_FIELD(temp_7, f32 *, 0xC);
            M2C_FIELD(temp_2_2, f32 *, 0x30) = (f32) M2C_FIELD(&D_006853B0__003170C4, f32 *, 0x30);
            M2C_FIELD(temp_8, f32 *, 4) = (f32) M2C_FIELD(temp_9, f32 *, 4);
            M2C_FIELD(temp_8, f32 *, 8) = (f32) M2C_FIELD(temp_9, f32 *, 8);
            M2C_FIELD(temp_8, f32 *, 0xC) = (f32) M2C_FIELD(temp_9, f32 *, 0xC);
            M2C_FIELD(temp_2_2, f32 *, 0x44) = (f32) M2C_FIELD(&D_006852C8__003170C4, f32 *, 0);
            M2C_FIELD(temp_12, f32 *, 4) = (f32) M2C_FIELD(&D_006852C8__003170C4, f32 *, 4);
            M2C_FIELD(temp_12, f32 *, 8) = (f32) M2C_FIELD(&D_006852C8__003170C4, f32 *, 8);
            M2C_FIELD(temp_2_2, f32 *, 0x50) = 0.0f;
            M2C_FIELD(temp_2_2, s8 *, 0x54) = 0;
            M2C_FIELD(temp_2_2, s8 *, 0x55) = 0;
            M2C_FIELD(temp_18, void **, 0xC) = temp_2_2;
            temp_2_3 = M2C_FIELD(arg0, void **, 0);
            M2C_FIELD(temp_2_3, void (**)(void *, void *, void *, void *, void *, void *, M2C_UNK *, M2C_UNK *), 0x524)((void *)arg0 + M2C_FIELD(temp_2_3, s16 *, 0x520), temp_5, temp_6, temp_7, temp_8, temp_9, &D_006853B0__003170C4, &D_006852C8__003170C4);
        }
        temp_4_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xA4), void **, 0xC);
        temp_2_4 = temp_4_2 + 0x30;
        if (M2C_FIELD(temp_4_2, s8 *, 0x54) != 0) {
            sp8 = M2C_FIELD(temp_2_4, f32 *, 8) + M2C_FIELD(arg1, f32 *, 8);
            sp4 = M2C_FIELD(temp_2_4, f32 *, 4) + M2C_FIELD(arg1, f32 *, 4);
            M2C_FIELD(temp_4_2, f32 *, 0x30) = (f32) (M2C_FIELD(temp_4_2, f32 *, 0x30) + M2C_FIELD(arg1, f32 *, 0));
            M2C_FIELD(temp_4_2, f32 *, 0x34) = sp4;
            M2C_FIELD(temp_4_2, f32 *, 0x38) = sp8;
        } else {
            M2C_FIELD(temp_4_2, f32 *, 0x30) = (f32) M2C_FIELD(arg1, f32 *, 0);
            M2C_FIELD(temp_4_2, f32 *, 0x34) = (f32) M2C_FIELD(arg1, f32 *, 4);
            M2C_FIELD(temp_4_2, f32 *, 0x38) = (f32) M2C_FIELD(arg1, f32 *, 8);
        }
        M2C_FIELD(temp_4_2, f32 *, 0x40) = fparg0;
        M2C_FIELD(temp_4_2, s8 *, 0x54) = 1;
        func_003D89B8__003170C4(M2C_FIELD(arg0, s32 *, 0x38));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00313E34", func_003170C4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 1.00 */
/* m2c --context */
extern "C" void func_0030AD58__00317334(void *) __asm__("func_0030AD58");
extern "C" M2C_UNK D_006853B0__00317334 __asm__("D_006853B0");

extern "C" struct V3_00317334 { f32 x, y, z;
  V3_00317334() {}
  V3_00317334(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
  V3_00317334 operator-(const V3_00317334 &o) const { return V3_00317334(x - o.x, y - o.y, z - o.z); }
  f32 lenSq() const { return x*x + y*y + z*z; } };
extern "C" void func_00317334(void *arg0) {
    u8 temp_3_2;
    void *temp_16;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_3;
    void *temp_4;
    void *temp_4_2;
    void *temp_5;
    void *temp_6;
    void *temp_7;
    void *temp_8;

    temp_3 = M2C_FIELD(arg0, void **, 0xA4);
    if (temp_3 != NULL) {
        temp_16 = M2C_FIELD(temp_3, void **, 0xC);
        if (temp_16 != NULL) {
            temp_3_2 = M2C_FIELD(temp_16, u8 *, 0x54);
            if (temp_3_2 != M2C_FIELD(temp_16, u8 *, 0x55)) {
                M2C_FIELD(temp_16, u8 *, 0x55) = temp_3_2;
            }
            M2C_FIELD(temp_16, u8 *, 0x54) = 0U;
            temp_5 = temp_16 + 0x10;
            temp_4 = (u8 *)&D_006853B0__00317334 + 0x10;
            temp_6 = temp_16 + 0x20;
            temp_7 = (u8 *)&D_006853B0__00317334 + 0x30;
            M2C_FIELD(temp_16, f32 *, 0) = (f32) M2C_FIELD(&D_006853B0__00317334, f32 *, 0);
            temp_2 = (u8 *)&D_006853B0__00317334 + 0x20;
            temp_8 = temp_16 + 0x30;
            M2C_FIELD(temp_16, f32 *, 4) = (f32) M2C_FIELD(&D_006853B0__00317334, f32 *, 4);
            M2C_FIELD(temp_16, f32 *, 8) = (f32) M2C_FIELD(&D_006853B0__00317334, f32 *, 8);
            M2C_FIELD(temp_16, f32 *, 0xC) = (f32) M2C_FIELD(&D_006853B0__00317334, f32 *, 0xC);
            M2C_FIELD(temp_16, f32 *, 0x10) = (f32) M2C_FIELD(&D_006853B0__00317334, f32 *, 0x10);
            M2C_FIELD(temp_5, f32 *, 4) = (f32) M2C_FIELD(temp_4, f32 *, 4);
            M2C_FIELD(temp_5, f32 *, 8) = (f32) M2C_FIELD(temp_4, f32 *, 8);
            M2C_FIELD(temp_5, f32 *, 0xC) = (f32) M2C_FIELD(temp_4, f32 *, 0xC);
            M2C_FIELD(temp_16, f32 *, 0x20) = (f32) M2C_FIELD(&D_006853B0__00317334, f32 *, 0x20);
            M2C_FIELD(temp_6, f32 *, 4) = (f32) M2C_FIELD(temp_2, f32 *, 4);
            M2C_FIELD(temp_6, f32 *, 8) = (f32) M2C_FIELD(temp_2, f32 *, 8);
            M2C_FIELD(temp_6, f32 *, 0xC) = (f32) M2C_FIELD(temp_2, f32 *, 0xC);
            M2C_FIELD(temp_16, f32 *, 0x30) = (f32) M2C_FIELD(&D_006853B0__00317334, f32 *, 0x30);
            M2C_FIELD(temp_8, f32 *, 4) = (f32) M2C_FIELD(temp_7, f32 *, 4);
            M2C_FIELD(temp_8, f32 *, 8) = (f32) M2C_FIELD(temp_7, f32 *, 8);
            M2C_FIELD(temp_8, f32 *, 0xC) = (f32) M2C_FIELD(temp_7, f32 *, 0xC);
            if (M2C_FIELD(arg0, s32 *, 8) & 0x10000000) {
                func_0030AD58__00317334(arg0);
            }
            temp_4_2 = M2C_FIELD(arg0, void **, 0x30);
            temp_3_3 = temp_16 + 0x44;
            temp_2_2 = temp_4_2 + 0x30;
            V3_00317334 v3d = *(V3_00317334 *)((char *)temp_16 + 68) - *(V3_00317334 *)((char *)temp_4_2 + 48);
            M2C_FIELD(temp_16, f32 *, 0x50) = sqrtf(v3d.lenSq());
            M2C_FIELD(temp_16, f32 *, 0x44) = (f32) M2C_FIELD(temp_4_2, f32 *, 0x30);
            M2C_FIELD(temp_3_3, f32 *, 4) = (f32) M2C_FIELD(temp_2_2, f32 *, 4);
            M2C_FIELD(temp_3_3, f32 *, 8) = (f32) M2C_FIELD(temp_2_2, f32 *, 8);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00313E34", func_00317334);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__003174B4(...);
extern "C" s32 func_0030AD58__003174B4(s32) __asm__("func_0030AD58");

extern "C" s32 func_003174B4(s32 param_1,s32 param_2) {
  u32 uVar1;
  int iVar2;
  u32 *puVar3;
  int iVar4;
  
  iVar4 = (int)param_2;
  puVar3 = (u32 *)param_1;
  if (*(int *)(iVar4 + 0xa4) == 0) {
    uVar1 = *(u32 *)(iVar4 + 8);
  }
  else {
    iVar2 = *(int *)(*(int *)(iVar4 + 0xa4) + 0xc);
    if (iVar2 != 0) {
      *puVar3 = *(u32 *)(iVar2 + 0x44);
      iVar2 = iVar2 + 0x44;
      goto LAB_0031751c;
    }
    uVar1 = *(u32 *)(iVar4 + 8);
  }
  if ((uVar1 & 0x10000000) == 0) {
    iVar2 = *(int *)(iVar4 + 0x30);
  }
  else {
    func_0030AD58__003174B4(param_2);
    iVar2 = *(int *)(iVar4 + 0x30);
  }
  *puVar3 = *(u32 *)(iVar2 + 0x30);
  iVar2 = iVar2 + 0x30;
LAB_0031751c:
  puVar3[1] = *(u32 *)(iVar2 + 4);
  puVar3[2] = *(u32 *)(iVar2 + 8);
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00313E34", func_003174B4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0030AD58__00317544(void *) __asm__("func_0030AD58");
extern "C" void func_0030CCD8__00317544(void *, void *) __asm__("func_0030CCD8");
extern "C" M2C_UNK D_006852C8__00317544 __asm__("D_006852C8");

extern "C" void func_00317544(void *arg0, void *arg1, f32 fparg0) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f12;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f3;
    f32 temp_f4;
    s32 var_4;
    void *temp_18;
    void *temp_19;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;

    temp_3 = M2C_FIELD(arg0, void **, 0);
    if ((M2C_FIELD(temp_3, s32 (**)(void *), 0x4FC)(arg0 + M2C_FIELD(temp_3, s16 *, 0x4F8)) != 0) && ((temp_3_2 = M2C_FIELD(arg0, void **, 0), (M2C_FIELD(temp_3_2, s32 (**)(void *), 0x22C)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0x228)) == 0)) || (temp_3_3 = M2C_FIELD(arg0, void **, 0), ((M2C_FIELD(M2C_FIELD(temp_3_3, void *(**)(void *), 0x234)(arg0 + M2C_FIELD(temp_3_3, s16 *, 0x230)), s32 *, 0xC) & 0x80000) == 0)))) {
        var_4 = 0;
        temp_18 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xA4), void **, 0xC);
        temp_2 = temp_18 + 0x30;
        spv0.x = M2C_FIELD(temp_18, f32 *, 0x30);
        spv0.y = M2C_FIELD(temp_2, f32 *, 4);
        spv0.z = M2C_FIELD(temp_2, f32 *, 8);
        if ((M2C_FIELD(arg1, f32 *, 0) != M2C_FIELD(&D_006852C8__00317544, f32 *, 0)) || (M2C_FIELD(arg1, f32 *, 4) != M2C_FIELD(&D_006852C8__00317544, f32 *, 4)) || (M2C_FIELD(arg1, f32 *, 8) != M2C_FIELD(&D_006852C8__00317544, f32 *, 8))) {
            var_4 = 1;
        }
        temp_19 = temp_18 + 0x30;
        if (var_4 != 0) {
            temp_f4 = M2C_FIELD(arg1, f32 *, 8);
            temp_f3 = M2C_FIELD(arg1, f32 *, 0);
            temp_f12 = M2C_FIELD(arg1, f32 *, 4);
            temp_f1 = (temp_f3 * spv0.x) + (temp_f12 * spv0.y) + (temp_f4 * spv0.z);
            if (temp_f1 <= 0.0f) {
                temp_f0 = temp_f1 - fparg0;
                temp_f1_2 = temp_f0 * temp_f3;
                temp_f2 = temp_f0 * temp_f4;
                temp_f0_2 = temp_f0 * temp_f12;
                spv10.z = temp_f2;
                spv10.x = temp_f1_2;
                spv0.x = temp_f1_2;
                spv10.y = temp_f0_2;
                spv0.y = temp_f0_2;
                spv0.z = temp_f2;
                temp_f2_2 = M2C_FIELD(temp_18, f32 *, 0x30);
                temp_f1_3 = M2C_FIELD(temp_19, f32 *, 4);
                temp_f0_3 = M2C_FIELD(temp_19, f32 *, 8);
                if (((temp_f2_2 * temp_f2_2) + (temp_f1_3 * temp_f1_3) + (temp_f0_3 * temp_f0_3)) < ((temp_f1_2 * temp_f1_2) + (temp_f0_2 * temp_f0_2) + (temp_f2 * temp_f2))) {
                    spv0.x = temp_f2_2;
                    spv0.y = M2C_FIELD(temp_19, f32 *, 4);
                    spv0.z = M2C_FIELD(temp_19, f32 *, 8);
                }
            }
        }
        if (M2C_FIELD(arg0, s32 *, 8) & 0x10000000) {
            func_0030AD58__00317544(arg0);
        }
        temp_2_2 = M2C_FIELD(arg0, void **, 0x30);
        temp_2_3 = temp_2_2 + 0x30;
        spv10.x = M2C_FIELD(temp_2_2, f32 *, 0x30) - spv0.x;
        spv10.y = M2C_FIELD(temp_2_3, f32 *, 4) - spv0.y;
        spv10.z = M2C_FIELD(temp_2_3, f32 *, 8) - spv0.z;
        func_0030CCD8__00317544(arg0, &spv10.x);
        temp_f1_4 = M2C_FIELD(temp_18, f32 *, 0x30) - spv0.x;
        temp_f0_4 = M2C_FIELD(temp_19, f32 *, 4) - spv0.y;
        spv10.x = temp_f1_4;
        spv10.y = temp_f0_4;
        spv10.z = M2C_FIELD(temp_19, f32 *, 8) - spv0.z;
        M2C_FIELD(temp_18, f32 *, 0x30) = temp_f1_4;
        M2C_FIELD(temp_18, f32 *, 0x34) = temp_f0_4;
        M2C_FIELD(temp_18, f32 *, 0x38) = spv10.z;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00313E34", func_00317544);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 172/172 seeds, cover 0.81 */
/* ghidra */
struct code_003177B0 {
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
extern "C" int D_005E2710__003177B0 __asm__("D_005E2710");
extern "C" s32 func_00120394__003177B0(void *, s32) __asm__("func_00120394");
extern "C" void func_001395AC__003177B0(void *, s32) __asm__("func_001395AC");
extern "C" s32 * func_00139810__003177B0(s32) __asm__("func_00139810");
extern "C" void func_003108F0__003177B0(void *) __asm__("func_003108F0");
extern "C" s32 func_00317F54__003177B0(void *, s32) __asm__("func_00317F54");
extern "C" void func_0033A830__003177B0(void *) __asm__("func_0033A830");
extern "C" void func_0033B500__003177B0(void *) __asm__("func_0033B500");
extern "C" s32 func_003C7EA0__003177B0(s32) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__003177B0(s32) __asm__("func_003C7EF0");
extern "C" s32 func_0040FF30__003177B0(void *) __asm__("func_0040FF30");

struct func_003177B0_GV1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual void v140(); virtual void v141(); virtual void v142(); virtual void v143(); virtual void v144(); virtual void v145(); virtual void v146(); virtual void v147(); virtual void v148(); virtual void v149(); virtual void v150(); virtual void v151(); virtual void v152(); virtual void v153(); virtual void v154(); virtual void v155(); virtual void v156(); virtual void v157(); virtual void v158(); virtual void v159(); virtual void v160(); virtual void v161(); virtual void v162(); virtual void v163(); virtual void v164(); virtual void v165(); virtual void v166(); virtual void v167(); virtual void v168(); virtual void v169(); virtual void v170(); virtual void v171(); virtual void v172(); virtual void v173(); virtual void v174(); virtual void v175(); virtual void v176(); virtual void v177(); virtual void v178(); virtual void v179(); virtual s32 f(); };
struct func_003177B0_GV2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual void v140(); virtual void v141(); virtual void v142(); virtual void v143(); virtual void v144(); virtual void v145(); virtual void v146(); virtual void v147(); virtual void v148(); virtual void v149(); virtual void v150(); virtual void v151(); virtual void v152(); virtual void v153(); virtual void v154(); virtual void v155(); virtual void v156(); virtual void v157(); virtual void v158(); virtual void v159(); virtual void v160(); virtual void v161(); virtual void v162(); virtual void v163(); virtual void v164(); virtual void v165(); virtual void v166(); virtual void v167(); virtual void v168(); virtual void v169(); virtual void v170(); virtual void v171(); virtual void v172(); virtual s32 f(); };
struct func_003177B0_GV3 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual void v140(); virtual void v141(); virtual void v142(); virtual void v143(); virtual void v144(); virtual void v145(); virtual void v146(); virtual void v147(); virtual void v148(); virtual void v149(); virtual void v150(); virtual void v151(); virtual void v152(); virtual void v153(); virtual void v154(); virtual void v155(); virtual void v156(); virtual void v157(); virtual void v158(); virtual void v159(); virtual void v160(); virtual void v161(); virtual void v162(); virtual void v163(); virtual void v164(); virtual void v165(); virtual void v166(); virtual void v167(); virtual void v168(); virtual void v169(); virtual void v170(); virtual void v171(); virtual void v172(); virtual s32 f(); };
struct func_003177B0_GV4 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual void v140(); virtual void v141(); virtual void v142(); virtual void v143(); virtual void v144(); virtual void v145(); virtual void v146(); virtual void v147(); virtual void v148(); virtual void v149(); virtual void v150(); virtual void v151(); virtual void v152(); virtual void v153(); virtual void v154(); virtual void v155(); virtual void v156(); virtual void v157(); virtual void v158(); virtual void v159(); virtual void v160(); virtual void v161(); virtual void v162(); virtual void v163(); virtual void v164(); virtual void v165(); virtual void v166(); virtual void v167(); virtual void v168(); virtual void v169(); virtual void v170(); virtual void f(s32); };
struct func_003177B0_GV5 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void f(s32, s32); };
struct func_003177B0_GV6 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual s32 f(); };
struct func_003177B0_GV7 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual void v140(); virtual void v141(); virtual void v142(); virtual void v143(); virtual void v144(); virtual void v145(); virtual void v146(); virtual void v147(); virtual void v148(); virtual void v149(); virtual void v150(); virtual void v151(); virtual void v152(); virtual void v153(); virtual void v154(); virtual void v155(); virtual void v156(); virtual void v157(); virtual void v158(); virtual void v159(); virtual void v160(); virtual void v161(); virtual void v162(); virtual void v163(); virtual void v164(); virtual void v165(); virtual void v166(); virtual void v167(); virtual void v168(); virtual void v169(); virtual void v170(); virtual void v171(); virtual void v172(); virtual void v173(); virtual void v174(); virtual void v175(); virtual void v176(); virtual void v177(); virtual void v178(); virtual void v179(); virtual void v180(); virtual void v181(); virtual void v182(); virtual void v183(); virtual void v184(); virtual void v185(); virtual void v186(); virtual void v187(); virtual void v188(); virtual s32 f(); };
struct func_003177B0_GV8 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual void v140(); virtual void v141(); virtual void v142(); virtual void v143(); virtual void v144(); virtual void v145(); virtual void v146(); virtual void v147(); virtual void v148(); virtual void v149(); virtual void v150(); virtual void v151(); virtual void v152(); virtual void v153(); virtual void v154(); virtual void v155(); virtual void v156(); virtual void v157(); virtual void v158(); virtual void v159(); virtual void v160(); virtual void v161(); virtual void v162(); virtual void v163(); virtual void v164(); virtual void v165(); virtual void v166(); virtual void v167(); virtual void v168(); virtual void v169(); virtual void v170(); virtual void v171(); virtual void v172(); virtual void v173(); virtual void v174(); virtual void v175(); virtual void v176(); virtual void v177(); virtual void v178(); virtual void v179(); virtual void v180(); virtual void v181(); virtual void v182(); virtual void v183(); virtual void v184(); virtual void v185(); virtual void v186(); virtual void v187(); virtual void v188(); virtual void v189(); virtual void f(s32); };
struct func_003177B0_GV9 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual s32 f(); };
struct func_003177B0_GV10 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual s32 f(); };
struct func_003177B0_GV11 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual s32 f(); };
extern "C" u32 func_003177B0(s32 param_1,s32 param_2,s32 param_3) {
  short sVar1;
  u32 uVar2;
  void *pvVar3;
  bool bVar4;
  u32 *puVar5;
  u32 *puVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  u32 *puVar11;
  int *piVar12;
  s32 lVar13;
  s32 lVar14;
  s32 lVar15;
  u32 uVar16;
  void *pvVar17;
  u32 *puVar18;
  int *piVar19;
  int *piVar20;
  u8 _frame[0x60] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_60 = *(u32 *)(_frame + 0x0);
  u32 &uStack_5c = *(u32 *)(_frame + 0x4);
  int &iStack_58 = *(int *)(_frame + 0x8);
  int &iStack_54 = *(int *)(_frame + 0xC);
  
  uStack_60 = (u32)param_2;
  if (param_2 != 0) {
    lVar13 = func_0040FF30__003177B0(&uStack_60);
    if (lVar13 == 0) {
      return 1;
    }
    piVar20 = (int *)param_1;
    piVar12 = (int *)piVar20[0x29];
    bVar4 = false;
    if (piVar12 != (int *)0x0) {
      bVar4 = *piVar12 != 0;
    }
    piVar19 = (int *)lVar13;
    if (bVar4) {
      iVar10 = *piVar19;
    }
    else {
      if (piVar12 == (int *)0x0) {
        puVar5 = (u32 *)func_003C7EA0__003177B0(0x14);
        uVar2 = piVar20[2];
        piVar20[0x29] = (int)puVar5;
        *puVar5 = 0;
        piVar20[2] = uVar2 | 0x2000000;
        puVar5[1] = 0;
        puVar5[2] = 0;
        puVar5[3] = 0;
        puVar5[4] = 0;
        puVar5 = (u32 *)piVar20[0x29];
      }
      else {
        puVar5 = (u32 *)piVar20[0x29];
      }
      puVar6 = (u32 *)func_003C7EA0__003177B0(0x14);
      *puVar6 = 0;
      puVar6[1] = 0;
      puVar6[3] = 0;
      puVar6[4] = 0;
      *puVar5 = puVar6;
      *(u32 *)(*(int *)piVar20[0x29] + 0x10) = 0;
      iVar10 = *piVar19;
    }
    *(u8 *)((int)piVar19 + 0xdb) = 1;
    (**(code_003177B0 **)(iVar10 + 0x304))((int)piVar19 + (int)*(short *)(iVar10 + 0x300),0);
    func_0033A830__003177B0(piVar19);
    func_003108F0__003177B0(piVar19);
    lVar14 = ((func_003177B0_GV1 *)(piVar19))->f();
    lVar15 = 0;
    if (lVar14 == 0) {
      lVar15 = func_00317F54__003177B0(piVar20,(s32)piVar19[0xe]);
    }
    uStack_5c = (u32)lVar15;
    if (lVar15 != 0) {
      lVar13 = func_0040FF30__003177B0(&uStack_5c);
      piVar12 = (int *)lVar13;
      iVar10 = *piVar12;
      sVar1 = *(short *)(iVar10 + 0x560);
      iVar7 = ((func_003177B0_GV2 *)(piVar12))->f();
      iVar8 = ((func_003177B0_GV3 *)(piVar19))->f();
      (**(code_003177B0 **)(iVar10 + 0x564))((int)piVar12 + (int)sVar1,iVar7 + iVar8);
      ((func_003177B0_GV4 *)(piVar19))->f(0);
      return 0;
    }
    piVar12 = *(int **)piVar20[0x29];
    puVar5 = (u32 *)piVar12[1];
    if (puVar5 == (u32 *)piVar12[3]) {
      iStack_54 = 1;
      iStack_58 = (int)puVar5 - *piVar12 >> 2;
      piVar9 = &iStack_54;
      if (iStack_58 != 0) {
        piVar9 = &iStack_58;
      }
      iVar10 = (iStack_58 + *piVar9) * 4;
      uVar16 = (u32)iVar10;
      if (iStack_58 + *piVar9 == 0) {
        puVar11 = (u32 *)0x0;
        iVar10 = 0;
        puVar6 = (u32 *)*piVar12;
        puVar18 = puVar11;
      }
      else if (uVar16 < 0x81) {
        puVar11 = func_00139810__003177B0(uVar16);
        puVar6 = (u32 *)*piVar12;
        puVar18 = puVar11;
      }
      else {
        puVar11 = (u32 *)func_003C7EA0__003177B0(uVar16);
        puVar6 = (u32 *)*piVar12;
        puVar18 = puVar11;
      }
      for (; puVar6 != puVar5; puVar6 = puVar6 + 1) {
        if (puVar18 != (u32 *)0x0) {
          *puVar18 = *puVar6;
        }
        puVar18 = puVar18 + 1;
      }
      iVar7 = iStack_54;
      if (iStack_54 == 1) {
        if (puVar18 == (u32 *)0x0) {
          puVar18 = (u32 *)0x4;
        }
        else {
          *puVar18 = uStack_60;
          puVar18 = puVar18 + 1;
        }
      }
      else {
        for (; iVar7 != 0; iVar7 = iVar7 + -1) {
          if (puVar18 != (u32 *)0x0) {
            *puVar18 = uStack_60;
          }
          puVar18 = puVar18 + 1;
        }
      }
      pvVar3 = (void *)*piVar12;
      lVar15 = (s32)(int)pvVar3;
      pvVar17 = pvVar3;
      lVar14 = lVar15;
      while (lVar14 != piVar12[1]) {
        pvVar17 = (void *)((int)pvVar17 + 4);
        lVar14 = (s32)(int)pvVar17;
      }
      if (lVar15 != 0) {
        uVar16 = (u32)((piVar12[3] - (int)pvVar3 >> 2) << 2);
        if (uVar16 < 0x81) {
          func_001395AC__003177B0(pvVar3,uVar16);
        }
        else {
          func_003C7EF0__003177B0(lVar15);
        }
      }
      *piVar12 = (int)puVar11;
      piVar12[3] = iVar10 + (int)puVar11;
      piVar12[1] = (int)puVar18;
    }
    else {
      if (puVar5 != (u32 *)0x0) {
        *puVar5 = uStack_60;
      }
      piVar12[1] = piVar12[1] + 4;
    }
    ((func_003177B0_GV5 *)(piVar19))->f(0, 0);
    lVar14 = ((func_003177B0_GV6 *)(piVar19))->f();
    if (lVar14 != 0) {
      lVar14 = ((func_003177B0_GV7 *)(piVar19))->f();
      if (lVar14 == 0) {
        ((func_003177B0_GV8 *)(piVar19))->f(param_1);
      }
      if (((param_3 != 0) &&
          (lVar14 = ((func_003177B0_GV9 *)(piVar20))->f(), lVar14 != 0)) &&
         ((piVar19[0x47] & 0x20U) != 0)) {
        piVar12 = (int *)((func_003177B0_GV10 *)(piVar20))->f();
        lVar14 = ((func_003177B0_GV11 *)(piVar12))->f();
        if (lVar14 != 0) {
          func_00120394__003177B0((void *)lVar14,lVar13);
        }
      }
    }
    if (*(int *)(D_005E2710__003177B0 + 400) == 0) {
      return 1;
    }
    func_0033B500__003177B0(piVar19);
  }
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00313E34", func_003177B0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 607/607 seeds, cover 0.98; arm 24/24 states, cover 0.15 (drafted by LLM) */
extern "C" s32 func_001201A4__00317C10(s32, void *) __asm__("func_001201A4");
extern "C" void func_0030AD58__00317C10(void *) __asm__("func_0030AD58");
extern "C" void func_0030B168__00317C10(void *, s32) __asm__("func_0030B168");
extern "C" void func_0030B1E4__00317C10(void *) __asm__("func_0030B1E4");
extern "C" void func_0030C020__00317C10(void *) __asm__("func_0030C020");
extern "C" void func_0033A830__00317C10(void *) __asm__("func_0033A830");
extern "C" u8 *func_0040FF30__00317C10(s32 *) __asm__("func_0040FF30");
extern "C" u8 *D_005E2710__00317C10 __asm__("D_005E2710");

extern "C" s32 func_00317C10(void *thisp, s32 key, s32 flag)
{
    u8 *self = (u8 *)thisp;
    s32 local;

    if (key != 0) {
        s32 *holder = *(s32 **)(self + 0xA4);
        s32 valid = 0;
        if (holder != 0) {
            valid = *holder != 0;
        }
        if (valid) {
            s32 *range = (s32 *)*holder;
            s32 *it = (s32 *)range[0];
            s32 *last = (s32 *)range[1];
            for (; it != last; it++) {
                local = *it;
                if (local != key) {
                    continue;
                }

                u8 *obj = func_0040FF30__00317C10(&local);

                s32 *vec = (s32 *)**(s32 **)(self + 0xA4);
                s32 *src = it + 1;
                s32 *end = (s32 *)vec[1];
                s32 *dst = it;
                if (src != end) {
                    s32 n = end - src;
                    while (n > 0) {
                        *dst = *src;
                        n--;
                        src++;
                        dst++;
                    }
                }
                vec[1] = vec[1] - 4;

                if (flag != 0) {
                    u8 *vt = (u8 *)*(u32 *)obj;
                    if (((s32 (*)(void *, s32 *, s32 *))*(u32 *)(vt + 0x19C))(obj + *(s16 *)(vt + 0x198), src, dst) != 0) {
                        vt = (u8 *)*(u32 *)self;
                        if (((s32 (*)(void *))*(u32 *)(vt + 0x20C))(self + *(s16 *)(vt + 0x208)) != 0) {
                            if (*(s32 *)(obj + 0x11C) & 0x20) {
                                vt = (u8 *)*(u32 *)self;
                                u8 *r = ((u8 *(*)(void *))*(u32 *)(vt + 0x214))(self + *(s16 *)(vt + 0x210));
                                u8 *rvt = (u8 *)*(u32 *)r;
                                s32 r2 = ((s32 (*)(void *))*(u32 *)(rvt + 0x9C))(r + *(s16 *)(rvt + 0x98));
                                if (r2 != 0) {
                                    func_001201A4__00317C10(r2, obj);
                                }
                            }
                        }
                    }
                }

                u8 *vt2 = (u8 *)*(u32 *)obj;
                *(u8 *)(obj + 0xDB) = 0;
                ((void (*)(void *, s32))*(u32 *)(vt2 + 0x304))(obj + *(s16 *)(vt2 + 0x300), 1);
                func_0033A830__00317C10(obj);
                vt2 = (u8 *)*(u32 *)obj;
                ((void (*)(void *, s32, s32))*(u32 *)(vt2 + 0x7C))(obj + *(s16 *)(vt2 + 0x78), 1, 0);
                func_0030C020__00317C10(obj);
                if (*(s32 *)(self + 8) & 0x10000000) {
                    func_0030AD58__00317C10(self);
                }

                f32 *s = *(f32 **)(self + 0x30);
                f32 *d = *(f32 **)(obj + 0xC);
                d[0] = s[0];
                d[1] = s[1];
                d[2] = s[2];
                d[3] = s[3];
                d[4] = s[4];
                d[5] = s[5];
                d[6] = s[6];
                d[7] = s[7];
                d[8] = s[8];
                d[9] = s[9];
                d[10] = s[10];
                d[11] = s[11];
                d[12] = s[12];
                d[13] = s[13];
                d[14] = s[14];
                d[15] = s[15];

                func_0030B168__00317C10(obj, 0);
                func_0030B1E4__00317C10(obj);
                vt2 = (u8 *)*(u32 *)obj;
                ((void (*)(void *))*(u32 *)(vt2 + 0x5C))(obj + *(s16 *)(vt2 + 0x58));

                u8 *g = D_005E2710__00317C10;
                vt2 = (u8 *)*(u32 *)obj;
                ((void (*)(void *, s32, s32, s32))*(u32 *)(vt2 + 0x2D4))(obj + *(s16 *)(vt2 + 0x2D0), *(s32 *)(g + 0x1C4), 0, 0);
                return 1;
            }
        }
    }
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00313E34", func_00317C10);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.96 */
/* ghidra */
typedef void code__00317EE8(...);

extern "C" u32 func_00317EE8(int param_1,u32 param_2) {
  int *piVar1;
  bool bVar2;
  u32 uVar3;
  
  piVar1 = *(int **)(param_1 + 0xa4);
  bVar2 = false;
  if (piVar1 != (int *)0x0) {
    bVar2 = *piVar1 != 0;
  }
  if (bVar2) {
    uVar3 = 0;
    if (piVar1 != (int *)0x0) {
      piVar1 = (int *)*piVar1;
      if (piVar1 == (int *)0x0) {
        uVar3 = 0;
      }
      else {
        uVar3 = piVar1[1] - *piVar1 >> 2;
      }
    }
    if (param_2 < uVar3) {
      return *(u32 *)(*(int *)**(u32 **)(param_1 + 0xa4) + param_2 * 4);
    }
  }
  return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00313E34", func_00317EE8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.98 */
/* ghidra */
struct code__00317F54 {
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
extern "C" s32 func_0033ADE8__00317F54(void *, void *) __asm__("func_0033ADE8");
extern "C" s32 func_0040FF30__00317F54(void *) __asm__("func_0040FF30");

extern "C" u32 func_00317F54(int param_1,s32 param_2) {
  u32 *puVar1;
  bool bVar2;
  s32 lVar3;
  s32 lVar4;
  u32 *puVar5;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_30 = *(u32 *)(_frame + 0x0);
  u32 (&auStack_2c)[3] = *(u32 (*)[3])(_frame + 0x4);
  
  uStack_30 = (u32)param_2;
  bVar2 = false;
  if (*(int **)(param_1 + 0xa4) != (int *)0x0) {
    bVar2 = **(int **)(param_1 + 0xa4) != 0;
  }
  if (((bVar2) && (param_2 != 0)) && (lVar3 = func_0040FF30__00317F54(&uStack_30), lVar3 != 0)) {
    puVar1 = (u32 *)((int *)**(int **)(param_1 + 0xa4))[1];
    puVar5 = *(u32 **)**(int **)(param_1 + 0xa4);
    if (puVar5 != puVar1) {
      auStack_2c[0] = *puVar5;
      while( true ) {
        lVar4 = func_0040FF30__00317F54(auStack_2c);
        if ((lVar4 != 0) && (lVar4 = func_0033ADE8__00317F54(lVar4,lVar3), lVar4 != 0)) {
          return auStack_2c[0];
        }
        puVar5 = puVar5 + 1;
        if (puVar5 == puVar1) break;
        auStack_2c[0] = *puVar5;
      }
    }
  }
  return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00313E34", func_00317F54);
#endif

struct O_00318010 { char pad[0xE4]; const char *name; };
struct H_00318010 { s32 id; };
extern "C" O_00318010 *func_0040FF30__00318010(H_00318010 *) __asm__("func_0040FF30");
extern "C" s32 func_0058C4C0__00318010(const char *, const char *, s32) __asm__("func_0058C4C0");
struct V_00318010 { H_00318010 *b, *e; };
struct C_00318010 { V_00318010 *v; };
struct S_00318010 { char pad[0xA4]; C_00318010 *c; bool ok() { return c && c->v; } };
extern "C" s32 func_00318010(S_00318010 *arg0, const char **arg1) {
    if (arg0->ok()) {
        H_00318010 *it = arg0->c->v->b, *e = arg0->c->v->e;
        for (; it != e; it++) {
            H_00318010 h = *it;
            O_00318010 *o = func_0040FF30__00318010(&h);
            if (o && func_0058C4C0__00318010(o->name, *arg1, 0x400) == 0) return h.id;
        }
    }
    return 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.98 */
/* ghidra */
typedef s32 code__003180B4(...);
extern "C" s32 func_0040FF30__003180B4(void *) __asm__("func_0040FF30");
extern "C" s32 func_0058F890__003180B4(s32, s32) __asm__("func_0058F890");

extern "C" u32 func_003180B4(int param_1,u32 *param_2) {
  u32 *puVar1;
  bool bVar2;
  s32 lVar3;
  int *piVar4;
  u32 *puVar5;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u32 (&auStack_40)[4] = *(u32 (*)[4])(_frame + 0x0);
  
  bVar2 = false;
  piVar4 = *(int **)(param_1 + 0xa4);
  if (piVar4 != (int *)0x0) {
    bVar2 = *piVar4 != 0;
  }
  if (bVar2) {
    puVar1 = (u32 *)((int *)*piVar4)[1];
    puVar5 = *(u32 **)*piVar4;
    if (puVar5 != puVar1) {
      auStack_40[0] = *puVar5;
      while( true ) {
        lVar3 = func_0040FF30__003180B4(auStack_40);
        if (lVar3 != 0) {
          piVar4 = (int *)lVar3;
          lVar3 = (**(code__003180B4 **)(*piVar4 + 0x19c))((int)piVar4 + (int)*(short *)(*piVar4 + 0x198));
          if ((lVar3 != 0) && (lVar3 = func_0058F890__003180B4(piVar4[0x44] + 0x60,*param_2), lVar3 == 0)) {
            return auStack_40[0];
          }
        }
        puVar5 = puVar5 + 1;
        if (puVar5 == puVar1) break;
        auStack_40[0] = *puVar5;
      }
    }
  }
  return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00313E34", func_003180B4);
#endif

/* ghidra */
typedef void code(...);

extern "C" int func_00318180(int param_1,int param_2) {
  int *piVar1;
  int iVar2;
  bool bVar3;
  int *piVar4;
  int iVar5;
  
  piVar1 = *(int **)(param_1 + 0xa4);
  bVar3 = false;
  if (piVar1 != (int *)0x0) {
    bVar3 = *piVar1 != 0;
  }
  if (bVar3) {
    piVar4 = *(int **)*piVar1;
    iVar5 = 0;
    while (piVar4 != (int *)((u32 *)*piVar1)[1]) {
      iVar2 = *piVar4;
      piVar4 = piVar4 + 1;
      if (iVar2 == param_2) {
        return iVar5;
      }
      iVar5 = iVar5 + 1;
    }
  }
  return -1;
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.99; arm 24/24 states, cover 0.99 (structured inputs) */
extern "C" u8 *func_0040FF30__003181D4(void *a) __asm__("func_0040FF30");
extern "C" void func_0033A830__003181D4(u8 *a) __asm__("func_0033A830");
extern "C" s32 func_0058E6C8__003181D4(void) __asm__("func_0058E6C8");
extern "C" void func_0030AD58__003181D4(u8 *a) __asm__("func_0030AD58");
extern "C" void func_0030B168__003181D4(u8 *a, s32 b) __asm__("func_0030B168");
extern "C" void func_0030B1E4__003181D4(u8 *a) __asm__("func_0030B1E4");
extern "C" u8 *D_005E2710__003181D4 __asm__("D_005E2710");
extern "C" f32 D_006853B0__003181D4[] __asm__("D_006853B0");
static inline s32 v0_003181D4(u8 *e, s32 k) { u8 *m = *(u8 **)e; return ((s32 (*)(u8 *))*(u32 *)(m + k + 4))(e + *(s16 *)(m + k)); }
static inline void v1_003181D4(u8 *e, s32 k, s32 x) { u8 *m = *(u8 **)e; ((void (*)(u8 *, s32))*(u32 *)(m + k + 4))(e + *(s16 *)(m + k), x); }
static inline void v2_003181D4(u8 *e, s32 k, s32 x, s32 y) { u8 *m = *(u8 **)e; ((void (*)(u8 *, s32, s32))*(u32 *)(m + k + 4))(e + *(s16 *)(m + k), x, y); }
static inline void v3_003181D4(u8 *e, s32 k, s32 x, s32 y, s32 z) { u8 *m = *(u8 **)e; ((void (*)(u8 *, s32, s32, s32))*(u32 *)(m + k + 4))(e + *(s16 *)(m + k), x, y, z); }
extern "C" void func_003181D4(u8 *a, u8 *b) {
    struct { f32 v[4]; f32 m[16]; s32 id; s32 *ref; } l;
    u32 *list = *(u32 **)(a + 0xA4), *vec;
    s32 i;
    if (list == 0 || *list == 0) return;
    vec = *(u32 **)list;
    s32 *it = (s32 *)vec[0], *end = (s32 *)vec[1];
    if (it != end) l.ref = &l.id;
    for (; it != end; it++) {
        u8 *e;
        l.id = *it;
        e = l.id == 0 ? (u8 *)0 : func_0040FF30__003181D4(l.ref);
        if (e == 0) continue;
        if (v0_003181D4(e, 0x570) <= 0 && (v0_003181D4(e, 0x1A8) == 0 || v0_003181D4(e, 0x5E0) == 0)) continue;
        if (v0_003181D4(e, 0x5A8)) continue;
        if (b != 0) { v2_003181D4(b, 0x528, *(s32 *)(e + 0x38), 1); continue; }
        *(u8 *)(e + 0xDB) = 0;
        v1_003181D4(e, 0x300, 1);
        func_0033A830__003181D4(e);
        v2_003181D4(e, 0x78, 1, 0);
        l.v[0] = ((f32)(func_0058E6C8__003181D4() % 100) * 0.03f - 1.5f) * 0.25f;
        s32 r = func_0058E6C8__003181D4() % 100;
        l.v[1] = 0.125f;
        l.v[2] = ((f32)r * 0.03f - 1.5f) * 0.25f;
        if (*(u32 *)(a + 8) & 0x10000000) func_0030AD58__003181D4(a);
        f32 *p = *(f32 **)(a + 0x30) + 12;
        l.v[0] = l.v[0] + p[0]; l.v[1] = l.v[1] + p[1]; l.v[2] = l.v[2] + p[2];
        for (i = 0; i < 12; i++) l.m[i] = D_006853B0__003181D4[i];
        l.m[12] = l.v[0]; l.m[13] = l.v[1]; l.m[14] = l.v[2]; l.m[15] = D_006853B0__003181D4[15];
        f32 *d = *(f32 **)(e + 0xC);
        for (i = 0; i < 16; i++) d[i] = l.m[i];
        func_0030B168__003181D4(e, 0);
        func_0030B1E4__003181D4(e);
        v0_003181D4(e, 0x58);
        *(f32 *)(e + 0xF8) = 0.5f;
        v3_003181D4(e, 0x2D0, *(s32 *)(D_005E2710__003181D4 + 0x1C4), 0, 0);
        v1_003181D4(e, 0x2A8, 0x2D);
    }
    vec = **(u32 ***)(a + 0xA4);
    vec[1] = vec[0];
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00313E34", func_003181D4);
#endif

/* ghidra */
typedef void code(...);
extern "C" s32 func_0040FF30__00318654(void *) __asm__("func_0040FF30");

extern "C" void func_00318654(s32 param_1,s32 param_2) {
  int *piVar1;
  int iVar2;
  bool bVar3;
  s32 lVar4;
  int *piVar5;
  u32 auStack_20 [4];
  
  auStack_20[0] = (u32)param_2;
  if ((param_2 != 0) && (lVar4 = func_0040FF30__00318654(auStack_20), lVar4 != 0)) {
    piVar5 = (int *)param_1;
    piVar1 = (int *)piVar5[0x29];
    bVar3 = false;
    if (piVar1 != (int *)0x0) {
      bVar3 = *piVar1 != 0;
    }
    if (bVar3) {
      *(u32 *)(*piVar1 + 0x10) = auStack_20[0];
    }
    iVar2 = *(int *)lVar4;
    (**(code **)(iVar2 + 0x58c))((int)(int *)lVar4 + (int)*(short *)(iVar2 + 0x588),param_1);
    (**(code **)(*piVar5 + 0x2ac))((int)piVar5 + (int)*(short *)(*piVar5 + 0x2a8),4);
  }
  return;
}

extern "C" s32 func_003186E4(void **arg0) {
    s32 var_2;
    void *temp_3;
    void *temp_3_2;

    temp_3 = *arg0;
    var_2 = 0;
    if ((M2C_FIELD(temp_3, s32 (**)(void *), 0x21C)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x218)) == 0) || (temp_3_2 = *arg0, (M2C_FIELD(M2C_FIELD(temp_3_2, void *(**)(void *), 0x224)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x220)), s32 *, 0x178) > 0))) {
        var_2 = 1;
    }
    return var_2;
}

extern "C" M2C_UNK func_0010326C(s32);

extern "C" void func_00318754(void *arg0) {
    s32 temp_3;
    void *temp_3_2;
    void *temp_3_3;

    temp_3 = M2C_FIELD(arg0, s32 *, 4);
    if (!(temp_3 & 0x40000000)) {
        temp_3_2 = M2C_FIELD(arg0, void **, 0);
        M2C_FIELD(arg0, s32 *, 4) = (s32) (temp_3 | 0x40000000);
        if (M2C_FIELD(temp_3_2, s32 (**)(void *), 0x20C)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0x208)) != 0) {
            temp_3_3 = M2C_FIELD(arg0, void **, 0);
            func_0010326C(M2C_FIELD(temp_3_3, s32 (**)(void *), 0x214)(arg0 + M2C_FIELD(temp_3_3, s16 *, 0x210)));
        }
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" M2C_UNK func_00103298__003187C8(s32) __asm__("func_00103298");

extern "C" void func_003187C8(void *arg0) {
    s32 temp_4;
    void *temp_3;
    void *temp_3_2;

    temp_4 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_4 & 0x40000000) {
        temp_3 = M2C_FIELD(arg0, void **, 0);
        M2C_FIELD(arg0, s32 *, 4) = (s32) (temp_4 & 0xBFFFFFFF);
        if (M2C_FIELD(temp_3, s32 (**)(void *), 0x20C)(arg0 + M2C_FIELD(temp_3, s16 *, 0x208)) != 0) {
            temp_3_2 = M2C_FIELD(arg0, void **, 0);
            func_00103298__003187C8(M2C_FIELD(temp_3_2, s32 (**)(void *), 0x214)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0x210)));
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00313E34", func_003187C8);
#endif

#ifdef NON_MATCHING
/* 2026-12-15: returns its value (was void; tools/voidret.py) */
/* equivalent: eq 62/62 seeds, cover 0.98 */
/* ghidra */
struct code_00318840 {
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
extern "C" s32 func_003110C8__00318840(void *, s32, s32, s32) __asm__("func_003110C8");

extern "C" s32 func_00318840(void *param_1,s32 param_2,s32 param_3,s32 param_4) {
  int *piVar1;
  s32 lVar2;
  int iVar3;
  
  lVar2 = (**(code_00318840 **)(*(int *)param_1 + 0x25c))
                    ((int)param_1 + (int)*(short *)(*(int *)param_1 + 600));
  iVar3 = *(int *)param_1;
  if (lVar2 != 0) {
    piVar1 = (int *)(**(code_00318840 **)(iVar3 + 0x264))((int)param_1 + (int)*(short *)(iVar3 + 0x260));
    lVar2 = (**(code_00318840 **)(*piVar1 + 0x14))
                      ((int)piVar1 + (int)*(short *)(*piVar1 + 0x10),param_2,param_3,param_4);
    if (lVar2 != 0) {
      return 1;
    }
    iVar3 = *(int *)param_1;
  }
  lVar2 = (**(code_00318840 **)(iVar3 + 0x21c))((int)param_1 + (int)*(short *)(iVar3 + 0x218));
  iVar3 = *(int *)param_1;
  if (lVar2 != 0) {
    piVar1 = (int *)(**(code_00318840 **)(iVar3 + 0x224))((int)param_1 + (int)*(short *)(iVar3 + 0x220));
    lVar2 = (**(code_00318840 **)(*piVar1 + 0x14))
                      ((int)piVar1 + (int)*(short *)(*piVar1 + 0x10),param_2,param_3,param_4);
    if (lVar2 != 0) {
      return 1;
    }
    iVar3 = *(int *)param_1;
  }
  lVar2 = (**(code_00318840 **)(iVar3 + 0x20c))((int)param_1 + (int)*(short *)(iVar3 + 0x208));
  iVar3 = *(int *)param_1;
  if (lVar2 != 0) {
    piVar1 = (int *)(**(code_00318840 **)(iVar3 + 0x214))((int)param_1 + (int)*(short *)(iVar3 + 0x210));
    lVar2 = (**(code_00318840 **)(*piVar1 + 0x14))
                      ((int)piVar1 + (int)*(short *)(*piVar1 + 0x10),param_2,param_3,param_4);
    if (lVar2 != 0) {
      return 1;
    }
    iVar3 = *(int *)param_1;
  }
  lVar2 = (**(code_00318840 **)(iVar3 + 0x22c))((int)param_1 + (int)*(short *)(iVar3 + 0x228));
  if (lVar2 != 0) {
    piVar1 = (int *)(**(code_00318840 **)(*(int *)param_1 + 0x234))
                              ((int)param_1 + (int)*(short *)(*(int *)param_1 + 0x230));
    lVar2 = (**(code_00318840 **)(*piVar1 + 0x14))
                      ((int)piVar1 + (int)*(short *)(*piVar1 + 0x10),param_2,param_3,param_4);
    if (lVar2 != 0) {
      return 1;
    }
  }
  return func_003110C8__00318840(param_1,param_2,param_3,param_4);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00313E34", func_00318840);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 302/302 seeds, cover 0.85; arm 24/24 states, cover 0.54 */
extern "C" s32 func_0031116C__003189EC(void *, void *, void *, f32) __asm__("func_0031116C");

extern "C" s32 func_003189EC(u8 *a0, void *a1, void *a2, f32 f12) {
    u8 *vt = *(u8 **)a0;
    if (((s32 (*)(void *))(*(void **)(vt + 0x21C)))(a0 + *(s16 *)(vt + 0x218)) != 0) {
        vt = *(u8 **)a0;
        u8 *sub = ((u8 *(*)(void *))(*(void **)(vt + 0x224)))(a0 + *(s16 *)(vt + 0x220));
        u8 *svt = *(u8 **)sub;
        if (((s32 (*)(void *, void *, void *, f32))(*(void **)(svt + 0x1C)))(
                sub + *(s16 *)(svt + 0x18), a1, a2, f12) != 0) {
            return 1;
        }
    }
    vt = *(u8 **)a0;
    if (((s32 (*)(void *))(*(void **)(vt + 0x20C)))(a0 + *(s16 *)(vt + 0x208)) != 0) {
        vt = *(u8 **)a0;
        u8 *sub = ((u8 *(*)(void *))(*(void **)(vt + 0x214)))(a0 + *(s16 *)(vt + 0x210));
        u8 *svt = *(u8 **)sub;
        if (((s32 (*)(void *, void *, void *, f32))(*(void **)(svt + 0x1C)))(
                sub + *(s16 *)(svt + 0x18), a1, a2, f12) != 0) {
            return 1;
        }
    }
    vt = *(u8 **)a0;
    if (((s32 (*)(void *))(*(void **)(vt + 0x22C)))(a0 + *(s16 *)(vt + 0x228)) != 0) {
        vt = *(u8 **)a0;
        u8 *sub = ((u8 *(*)(void *))(*(void **)(vt + 0x234)))(a0 + *(s16 *)(vt + 0x230));
        u8 *svt = *(u8 **)sub;
        if (((s32 (*)(void *, void *, void *, f32))(*(void **)(svt + 0x1C)))(
                sub + *(s16 *)(svt + 0x18), a1, a2, f12) != 0) {
            return 1;
        }
    }
    vt = *(u8 **)a0;
    if (((s32 (*)(void *))(*(void **)(vt + 0x25C)))(a0 + *(s16 *)(vt + 0x258)) != 0) {
        vt = *(u8 **)a0;
        u8 *sub = ((u8 *(*)(void *))(*(void **)(vt + 0x264)))(a0 + *(s16 *)(vt + 0x260));
        u8 *svt = *(u8 **)sub;
        if (((s32 (*)(void *, void *, void *, f32))(*(void **)(svt + 0x1C)))(
                sub + *(s16 *)(svt + 0x18), a1, a2, f12) != 0) {
            return 1;
        }
    }
    return func_0031116C__003189EC(a0, a1, a2, f12);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00313E34", func_003189EC);
#endif

#ifdef NON_MATCHING
/* 2026-12-15: returns its value (was void; tools/voidret.py) */
/* equivalent: eq 65/65 seeds, cover 0.98 */
/* ghidra */
struct code_00318B98 {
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
extern "C" s32 func_00311210__00318B98(s32, s32, s32, s32) __asm__("func_00311210");

extern "C" s32 func_00318B98(void *param_1,s32 param_2,s32 param_3,s32 param_4) {
  int *piVar1;
  s32 lVar2;
  int iVar3;
  
  lVar2 = (**(code_00318B98 **)(*(int *)param_1 + 0x25c))
                    ((int)param_1 + (int)*(short *)(*(int *)param_1 + 600));
  iVar3 = *(int *)param_1;
  if (lVar2 != 0) {
    piVar1 = (int *)(**(code_00318B98 **)(iVar3 + 0x264))((int)param_1 + (int)*(short *)(iVar3 + 0x260));
    lVar2 = (**(code_00318B98 **)(*piVar1 + 0x24))
                      ((int)piVar1 + (int)*(short *)(*piVar1 + 0x20),param_2,param_3,param_4);
    if (lVar2 != 0) {
      return 1;
    }
    iVar3 = *(int *)param_1;
  }
  lVar2 = (**(code_00318B98 **)(iVar3 + 0x21c))((int)param_1 + (int)*(short *)(iVar3 + 0x218));
  iVar3 = *(int *)param_1;
  if (lVar2 != 0) {
    piVar1 = (int *)(**(code_00318B98 **)(iVar3 + 0x224))((int)param_1 + (int)*(short *)(iVar3 + 0x220));
    lVar2 = (**(code_00318B98 **)(*piVar1 + 0x24))
                      ((int)piVar1 + (int)*(short *)(*piVar1 + 0x20),param_2,param_3,param_4);
    if (lVar2 != 0) {
      return 1;
    }
    iVar3 = *(int *)param_1;
  }
  lVar2 = (**(code_00318B98 **)(iVar3 + 0x20c))((int)param_1 + (int)*(short *)(iVar3 + 0x208));
  iVar3 = *(int *)param_1;
  if (lVar2 != 0) {
    piVar1 = (int *)(**(code_00318B98 **)(iVar3 + 0x214))((int)param_1 + (int)*(short *)(iVar3 + 0x210));
    lVar2 = (**(code_00318B98 **)(*piVar1 + 0x24))
                      ((int)piVar1 + (int)*(short *)(*piVar1 + 0x20),param_2,param_3,param_4);
    if (lVar2 != 0) {
      return 1;
    }
    iVar3 = *(int *)param_1;
  }
  lVar2 = (**(code_00318B98 **)(iVar3 + 0x22c))((int)param_1 + (int)*(short *)(iVar3 + 0x228));
  if (lVar2 != 0) {
    piVar1 = (int *)(**(code_00318B98 **)(*(int *)param_1 + 0x234))
                              ((int)param_1 + (int)*(short *)(*(int *)param_1 + 0x230));
    lVar2 = (**(code_00318B98 **)(*piVar1 + 0x24))
                      ((int)piVar1 + (int)*(short *)(*piVar1 + 0x20),param_2,param_3,param_4);
    if (lVar2 != 0) {
      return 1;
    }
  }
  return func_00311210__00318B98((s32)(int)param_1,param_2,param_3,param_4);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00313E34", func_00318B98);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 188/188 seeds, cover 0.93 */
/* ghidra */
struct code__00318D44 {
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
extern "C" s32 func_00311218__00318D44(s32, s32, s32, s32) __asm__("func_00311218");

extern "C" s32 func_00318D44(s32 param_1,s32 param_2,s32 param_3,s32 param_4) {
  int *piVar1;
  int *piVar2;
  s32 lVar3;
  s32 uVar4;
  int iVar5;
  
  piVar2 = (int *)param_1;
  lVar3 = (**(code__00318D44 **)(*piVar2 + 0x21c))((int)piVar2 + (int)*(short *)(*piVar2 + 0x218));
  iVar5 = *piVar2;
  if (lVar3 != 0) {
    piVar1 = (int *)(**(code__00318D44 **)(iVar5 + 0x224))((int)piVar2 + (int)*(short *)(iVar5 + 0x220));
    lVar3 = (**(code__00318D44 **)(*piVar1 + 0x2c))
                      ((int)piVar1 + (int)*(short *)(*piVar1 + 0x28),param_2,param_3,param_4);
    if (lVar3 != 0) {
      return 1;
    }
    iVar5 = *piVar2;
  }
  lVar3 = (**(code__00318D44 **)(iVar5 + 0x20c))((int)piVar2 + (int)*(short *)(iVar5 + 0x208));
  iVar5 = *piVar2;
  if (lVar3 != 0) {
    piVar1 = (int *)(**(code__00318D44 **)(iVar5 + 0x214))((int)piVar2 + (int)*(short *)(iVar5 + 0x210));
    lVar3 = (**(code__00318D44 **)(*piVar1 + 0x2c))
                      ((int)piVar1 + (int)*(short *)(*piVar1 + 0x28),param_2,param_3,param_4);
    if (lVar3 != 0) {
      return 1;
    }
    iVar5 = *piVar2;
  }
  lVar3 = (**(code__00318D44 **)(iVar5 + 0x22c))((int)piVar2 + (int)*(short *)(iVar5 + 0x228));
  iVar5 = *piVar2;
  if (lVar3 != 0) {
    piVar1 = (int *)(**(code__00318D44 **)(iVar5 + 0x234))((int)piVar2 + (int)*(short *)(iVar5 + 0x230));
    lVar3 = (**(code__00318D44 **)(*piVar1 + 0x2c))
                      ((int)piVar1 + (int)*(short *)(*piVar1 + 0x28),param_2,param_3,param_4);
    if (lVar3 != 0) {
      return 1;
    }
    iVar5 = *piVar2;
  }
  lVar3 = (**(code__00318D44 **)(iVar5 + 0x25c))((int)piVar2 + (int)*(short *)(iVar5 + 600));
  if (lVar3 != 0) {
    piVar2 = (int *)(**(code__00318D44 **)(*piVar2 + 0x264))((int)piVar2 + (int)*(short *)(*piVar2 + 0x260));
    lVar3 = (**(code__00318D44 **)(*piVar2 + 0x2c))
                      ((int)piVar2 + (int)*(short *)(*piVar2 + 0x28),param_2,param_3,param_4);
    if (lVar3 != 0) {
      return 1;
    }
  }
  uVar4 = func_00311218__00318D44(param_1,param_2,param_3,param_4);
  return uVar4;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00313E34", func_00318D44);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.98 */
extern "C" s32 func_00311220__00318EF0(void *, s32, s32, s32) __asm__("func_00311220");
typedef u8 *(*fn_00318EF0)(void *, s32, s32, s32);

static inline s32 try_00318EF0(u8 *p, s32 s1, s32 s2, s32 a1, s32 a2, s32 a3) {
    u8 *vt = *(u8 **)p;
    if (((fn_00318EF0)*(void **)(vt + s1 + 4))(p + *(s16 *)(vt + s1), a1, a2, a3) == 0) return 0;
    vt = *(u8 **)p;
    u8 *o = ((fn_00318EF0)*(void **)(vt + s2 + 4))(p + *(s16 *)(vt + s2), a1, a2, a3);
    u8 *ov = *(u8 **)o;
    return ((fn_00318EF0)*(void **)(ov + 0x34))(o + *(s16 *)(ov + 0x30), a1, a2, a3) != 0;
}

extern "C" s32 func_00318EF0(u8 *p, s32 a1, s32 a2, s32 a3) {
    if (try_00318EF0(p, 0x258, 0x260, a1, a2, a3)) return 1;
    if (try_00318EF0(p, 0x218, 0x220, a1, a2, a3)) return 1;
    if (try_00318EF0(p, 0x208, 0x210, a1, a2, a3)) return 1;
    if (try_00318EF0(p, 0x228, 0x230, a1, a2, a3)) return 1;
    return func_00311220__00318EF0(p, a1, a2, a3);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00313E34", func_00318EF0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 188/188 seeds, cover 0.93 */
/* ghidra */
struct code__0031909C {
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
extern "C" s32 func_00311228__0031909C(s32, s32, s32, s32) __asm__("func_00311228");

extern "C" s32 func_0031909C(s32 param_1,s32 param_2,s32 param_3,s32 param_4) {
  int *piVar1;
  int *piVar2;
  s32 lVar3;
  s32 uVar4;
  int iVar5;
  
  piVar2 = (int *)param_1;
  lVar3 = (**(code__0031909C **)(*piVar2 + 0x21c))((int)piVar2 + (int)*(short *)(*piVar2 + 0x218));
  iVar5 = *piVar2;
  if (lVar3 != 0) {
    piVar1 = (int *)(**(code__0031909C **)(iVar5 + 0x224))((int)piVar2 + (int)*(short *)(iVar5 + 0x220));
    lVar3 = (**(code__0031909C **)(*piVar1 + 0x3c))
                      ((int)piVar1 + (int)*(short *)(*piVar1 + 0x38),param_2,param_3,param_4);
    if (lVar3 != 0) {
      return 1;
    }
    iVar5 = *piVar2;
  }
  lVar3 = (**(code__0031909C **)(iVar5 + 0x20c))((int)piVar2 + (int)*(short *)(iVar5 + 0x208));
  iVar5 = *piVar2;
  if (lVar3 != 0) {
    piVar1 = (int *)(**(code__0031909C **)(iVar5 + 0x214))((int)piVar2 + (int)*(short *)(iVar5 + 0x210));
    lVar3 = (**(code__0031909C **)(*piVar1 + 0x3c))
                      ((int)piVar1 + (int)*(short *)(*piVar1 + 0x38),param_2,param_3,param_4);
    if (lVar3 != 0) {
      return 1;
    }
    iVar5 = *piVar2;
  }
  lVar3 = (**(code__0031909C **)(iVar5 + 0x22c))((int)piVar2 + (int)*(short *)(iVar5 + 0x228));
  iVar5 = *piVar2;
  if (lVar3 != 0) {
    piVar1 = (int *)(**(code__0031909C **)(iVar5 + 0x234))((int)piVar2 + (int)*(short *)(iVar5 + 0x230));
    lVar3 = (**(code__0031909C **)(*piVar1 + 0x3c))
                      ((int)piVar1 + (int)*(short *)(*piVar1 + 0x38),param_2,param_3,param_4);
    if (lVar3 != 0) {
      return 1;
    }
    iVar5 = *piVar2;
  }
  lVar3 = (**(code__0031909C **)(iVar5 + 0x25c))((int)piVar2 + (int)*(short *)(iVar5 + 600));
  if (lVar3 != 0) {
    piVar2 = (int *)(**(code__0031909C **)(*piVar2 + 0x264))((int)piVar2 + (int)*(short *)(*piVar2 + 0x260));
    lVar3 = (**(code__0031909C **)(*piVar2 + 0x3c))
                      ((int)piVar2 + (int)*(short *)(*piVar2 + 0x38),param_2,param_3,param_4);
    if (lVar3 != 0) {
      return 1;
    }
  }
  uVar4 = func_00311228__0031909C(param_1,param_2,param_3,param_4);
  return uVar4;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00313E34", func_0031909C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.99; arm 24/24 states, cover 0.98 (structured inputs) */
extern "C" void func_00311230__00319248(void *, void *, s32, void *) __asm__("func_00311230");
extern "C" void func_003138F8__00319248(void *) __asm__("func_003138F8");
extern "C" void func_00327638__00319248(void *) __asm__("func_00327638");
extern "C" void func_00312E7C__00319248(void *, void *, void *, void *, void *) __asm__("func_00312E7C");
extern "C" void func_003B239C__00319248(void *) __asm__("func_003B239C");
extern "C" s32 func_0058B900__00319248(s32) __asm__("func_0058B900");
extern "C" s32 func_0058B948__00319248(s32) __asm__("func_0058B948");
extern "C" void func_0058C688__00319248(void *, void *, s32) __asm__("func_0058C688");
extern "C" void func_0058F980__00319248(void *) __asm__("func_0058F980");
extern "C" s32 func_003B5B9C__00319248(void *, void *, s32) __asm__("func_003B5B9C");
extern "C" void *func_0051E42C__00319248(void *, s32) __asm__("func_0051E42C");
extern "C" void func_00313470__00319248(void *, void *) __asm__("func_00313470");
extern "C" s32 func_003B2D8C__00319248(s32) __asm__("func_003B2D8C");
extern "C" void func_003B2AD8__00319248(s32) __asm__("func_003B2AD8");
extern "C" void func_003B2C6C__00319248(void) __asm__("func_003B2C6C");
extern "C" void func_003286AC__00319248(void *, s32) __asm__("func_003286AC");
extern "C" u8 **D_005E37F8__00319248[] __asm__("D_005E37F8");
extern "C" u32 D_005E2070__00319248 __asm__("D_005E2070");
extern "C" u32 D_005E2074__00319248 __asm__("D_005E2074");
extern "C" u32 D_005DECC4__00319248 __asm__("D_005DECC4");
extern "C" u32 D_005DECC8__00319248 __asm__("D_005DECC8");

struct Word_00319248 { u32 v; } __attribute__((packed));
struct Long_00319248 { u64 v; } __attribute__((packed));

/* the stream: [0] objects in place, [1] their names */
static inline u8 *take_00319248(u32 *at, u32 to, u32 size) {
    u8 *o;
    u32 gap = to - (*at & (to - 1));
    if (gap < to) *at += gap;
    o = (u8 *)*at;
    *at = (u32)o + size;
    return o;
}
static inline void name_00319248(u64 *to, u32 *at) {
    Long_00319248 *from = (Long_00319248 *)*at;
    u64 a = from[0].v, b = from[1].v, c = from[2].v, d = from[3].v;
    to[0] = a;
    to[1] = b;
    to[2] = c;
    to[3] = d;
    *at += 0x20;
}
static inline u8 *top_00319248(u8 ***list) {
    return list[0] != list[1] ? list[1][-1] : 0;
}
static inline void unpack_00319248(u8 *o, void *head, void *self, void *stream) {
    u8 *vt = *(u8 **)o;
    ((void (*)(void *, void *, void *, void *, void *))*(u32 *)(vt + 0x44))(o + *(s16 *)(vt + 0x40), head, self, o, stream);
}
static inline void part_00319248(u8 **to, u32 size, s32 kind, void *head, void *self, u32 *stream) {
    *to = take_00319248(stream, 4, size);
    func_003286AC__00319248(*to, kind);
    unpack_00319248(*to, head, self, stream);
}
static inline u8 *look_00319248(u32 *stream, u32 size, u32 *table, u8 *head) {
    u8 *o = take_00319248(stream, 4, size);
    u8 *vt;
    ((Word_00319248 *)(o + 0xC))->v = ((Word_00319248 *)table)->v;
    vt = *(u8 **)(o + 0xC);
    ((void (*)(void *, void *, void *, void *))*(u32 *)(vt + 0x74))(o + *(s16 *)(vt + 0x70), head, o, stream);
    return o;
}
extern "C" void func_00319248(u8 *self, u8 *head, s32 how, u32 *stream) {
    struct {
        u64 name[4];
        u64 key[4];
    } f __attribute__((aligned(16)));
    u8 *o;
    u8 *vt;
    s8 *c;
    s32 flags;

    *(u8 **)(self + 0xCC) = top_00319248(D_005E37F8__00319248);
    func_00311230__00319248(self, head, how, stream);
    func_003138F8__00319248(self);
    if (*(s32 *)(self + 4) & 4) func_00327638__00319248(self);
    if (*(s32 *)(head + 4) & 1) {
        *(u32 *)(self + 0xA4) = stream[0];
        stream[0] += 0x14;
        func_00312E7C__00319248(*(void **)(self + 0xA4), head, self, *(void **)(self + 0xA4), stream);
    } else {
        *(s32 *)(self + 0xA4) = 0;
    }
    *(s32 *)(self + 0xB0) = 0;
    *(s32 *)(self + 8) = *(s32 *)(self + 8) & 0xFDFFFFFF & 0xFF7FFFFF;
    take_00319248(&stream[1], 8, 0);
    func_003B239C__00319248(f.name);
    name_00319248(f.name, &stream[1]);
    if (*(s8 *)f.name != 0) {
        void *table = *(void **)(top_00319248(D_005E37F8__00319248) + 0x30);
        f.key[0] = 0;
        f.key[1] = 0;
        f.key[2] = 0;
        f.key[3] = 0;
        for (c = (s8 *)f.name; *c != 0; c++) {
            u32 h = *(u32 *)f.key;
            s32 ch = *c;
            h = (h >> 27) | (h << 5);
            if (func_0058B900__00319248(ch) != 0) ch = func_0058B948__00319248(*c);
            *(u32 *)f.key = h ^ ch;
        }
        func_0058C688__00319248((u8 *)f.key + 4, f.name, 0x1B);
        func_0058F980__00319248((u8 *)f.key + 4);
        *(s32 *)(self + 0x9C) = func_003B5B9C__00319248(table, f.key, 8);
    } else {
        *(s32 *)(self + 0x9C) = 0;
    }
    if (*(s32 *)(head + 4) & 2) {
        o = look_00319248(stream, 0x2C, &D_005E2070__00319248, head);
        *(u8 **)(self + 0xBC) = o;
        if (o != 0) *(s32 *)(self + 4) |= 2;
        else *(s32 *)(self + 4) &= ~2;
        *(s32 *)(self + 4) &= 0xDFFFFFFF;
    } else if (*(s32 *)(head + 4) & 4) {
        o = look_00319248(stream, 0x14, &D_005E2074__00319248, head);
        *(u8 **)(self + 0xBC) = o;
        if (o != 0) *(s32 *)(self + 4) |= 2;
        else *(s32 *)(self + 4) &= ~2;
        *(s32 *)(self + 4) |= 0x20000000;
    } else {
        *(s32 *)(self + 0xBC) = 0;
        *(s32 *)(self + 4) &= ~2;
    }
    if (*(u8 ***)(self + 0xBC) != 0) **(u8 ***)(self + 0xBC) = self;
    if (*(s32 *)(head + 4) & 8) {
        u8 *skin;
        f.key[0] = 0;
        f.key[1] = 0;
        f.key[2] = 0;
        f.key[3] = 0;
        take_00319248(&stream[1], 8, 0);
        name_00319248(f.key, &stream[1]);
        func_00313470__00319248(self + 0xA8, func_0051E42C__00319248(f.key, 0));
        if (self[0xAD] < 2) skin = *(u8 **)(self + 0xA8);
        else skin = *(u8 **)(*(u8 **)(self + 0xA8) + self[0xAC] * 4);
        if (skin == 0) {
            func_003B2AD8__00319248(func_003B2D8C__00319248(1));
            func_00313470__00319248(self + 0xA8, func_0051E42C__00319248(f.key, 0));
            func_003B2C6C__00319248();
        }
    } else {
        func_00313470__00319248(self + 0xA8, 0);
    }
    flags = *(u16 *)(head + 0xE);
    if (flags & 0x3F) {
        if (flags & 4) part_00319248((u8 **)(self + 0xB4), 0x18, 0, head, self, stream);
        else *(s32 *)(self + 0xB4) = 0;
        if (*(u16 *)(head + 0xE) & 0x20) part_00319248((u8 **)(self + 0xB8), 0x7C, 3, head, self, stream);
        else *(s32 *)(self + 0xB8) = 0;
        if (*(u16 *)(head + 0xE) & 0x10) part_00319248((u8 **)(self + 0x98), 0x15C, 2, head, self, stream);
        else *(s32 *)(self + 0x98) = 0;
        flags = *(u16 *)(head + 0xE);
        if (flags & 1) {
            o = take_00319248(stream, 8, 0x1C0);
            *(u8 **)(self + 0x90) = o;
            ((Word_00319248 *)o)->v = ((Word_00319248 *)&D_005DECC4__00319248)->v;
            unpack_00319248(*(u8 **)(self + 0x90), head, self, stream);
        } else if (flags & 2) {
            o = take_00319248(stream, 8, 0x2B8);
            *(u8 **)(self + 0x90) = o;
            ((Word_00319248 *)o)->v = ((Word_00319248 *)&D_005DECC8__00319248)->v;
            unpack_00319248(*(u8 **)(self + 0x90), head, self, stream);
        } else {
            *(s32 *)(self + 0x90) = 0;
        }
        take_00319248(stream, 8, 0);
        if (*(u16 *)(head + 0xE) & 8) part_00319248((u8 **)(self + 0x94), 0x1B0, 1, head, self, stream);
        else *(s32 *)(self + 0x94) = 0;
    }
    vt = *(u8 **)self;
    if (((s32 (*)(void *))*(u32 *)(vt + 0x22C))(self + *(s16 *)(vt + 0x228)) != 0) *(s32 *)(self + 4) |= 0x40;
    vt = *(u8 **)self;
    if (((s32 (*)(void *))*(u32 *)(vt + 0x3DC))(self + *(s16 *)(vt + 0x3D8)) != 0) {
        vt = *(u8 **)self;
        ((void (*)(void *, s32, s32))*(u32 *)(vt + 0x3E4))(self + *(s16 *)(vt + 0x3E0), 1, 1);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00313E34", func_00319248);
#endif

extern "C" int func_00319AD8(void) {
    return 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" void *func_003C7F50__00319AE0(M2C_UNK, M2C_UNK) __asm__("func_003C7F50");

extern "C" void func_00319AE0(void *arg0, void *arg1, void *arg2) {
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_4;
    void *temp_4_2;
    void *temp_5;
    void *temp_5_2;
    void *temp_6;
    void *temp_7;
    void *temp_8;
    void *temp_9;

    if (M2C_FIELD(arg0, void **, 0xB0) == NULL) {
        temp_2 = func_003C7F50__00319AE0(0x10, 0x60);
        M2C_FIELD(temp_2, s32 *, 4) = 0;
        M2C_FIELD(temp_2, s32 *, 8) = 0;
        M2C_FIELD(temp_2, s32 *, 0xC) = 0;
        M2C_FIELD(temp_2, f32 *, 0x3C) = 1.0f;
        M2C_FIELD(temp_2, f32 *, 0) = 1.0f;
        M2C_FIELD(temp_2, s32 *, 0x10) = 0;
        M2C_FIELD(temp_2, f32 *, 0x14) = 1.0f;
        M2C_FIELD(temp_2, s32 *, 0x18) = 0;
        M2C_FIELD(temp_2, s32 *, 0x1C) = 0;
        M2C_FIELD(temp_2, s32 *, 0x20) = 0;
        M2C_FIELD(temp_2, s32 *, 0x24) = 0;
        M2C_FIELD(temp_2, f32 *, 0x28) = 1.0f;
        M2C_FIELD(temp_2, s32 *, 0x2C) = 0;
        M2C_FIELD(temp_2, s32 *, 0x30) = 0;
        M2C_FIELD(temp_2, s32 *, 0x34) = 0;
        M2C_FIELD(temp_2, s32 *, 0x38) = 0;
        M2C_FIELD(temp_2, s32 *, 0x5C) = 0;
        M2C_FIELD(arg0, void **, 0xB0) = temp_2;
    }
    temp_4 = arg1 + 0x10;
    temp_6 = arg1 + 0x20;
    temp_8 = arg1 + 0x30;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xB0), s32 *, 0x5C) = 0;
    temp_9 = arg2 + 0xC;
    temp_2_2 = M2C_FIELD(arg0, void **, 0xB0);
    temp_3 = temp_2_2 + 0x10;
    temp_5 = temp_2_2 + 0x20;
    M2C_FIELD(temp_2_2, f32 *, 0) = (f32) M2C_FIELD(arg1, f32 *, 0);
    temp_7 = temp_2_2 + 0x30;
    M2C_FIELD(temp_2_2, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(temp_2_2, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
    M2C_FIELD(temp_2_2, f32 *, 0xC) = (f32) M2C_FIELD(arg1, f32 *, 0xC);
    M2C_FIELD(temp_2_2, f32 *, 0x10) = (f32) M2C_FIELD(arg1, f32 *, 0x10);
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(temp_4, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(temp_4, f32 *, 8);
    M2C_FIELD(temp_3, f32 *, 0xC) = (f32) M2C_FIELD(temp_4, f32 *, 0xC);
    M2C_FIELD(temp_2_2, f32 *, 0x20) = (f32) M2C_FIELD(arg1, f32 *, 0x20);
    M2C_FIELD(temp_5, f32 *, 4) = (f32) M2C_FIELD(temp_6, f32 *, 4);
    M2C_FIELD(temp_5, f32 *, 8) = (f32) M2C_FIELD(temp_6, f32 *, 8);
    M2C_FIELD(temp_5, f32 *, 0xC) = (f32) M2C_FIELD(temp_6, f32 *, 0xC);
    M2C_FIELD(temp_2_2, f32 *, 0x30) = (f32) M2C_FIELD(arg1, f32 *, 0x30);
    M2C_FIELD(temp_7, f32 *, 4) = (f32) M2C_FIELD(temp_8, f32 *, 4);
    M2C_FIELD(temp_7, f32 *, 8) = (f32) M2C_FIELD(temp_8, f32 *, 8);
    M2C_FIELD(temp_7, f32 *, 0xC) = (f32) M2C_FIELD(temp_8, f32 *, 0xC);
    temp_2_3 = M2C_FIELD(arg0, void **, 0xB0);
    temp_3_2 = temp_2_3 + 0x40;
    temp_4_2 = temp_2_3 + 0x4C;
    M2C_FIELD(temp_2_3, f32 *, 0x40) = (f32) M2C_FIELD(arg2, f32 *, 0);
    M2C_FIELD(temp_3_2, f32 *, 4) = (f32) M2C_FIELD(arg2, f32 *, 4);
    M2C_FIELD(temp_3_2, f32 *, 8) = (f32) M2C_FIELD(arg2, f32 *, 8);
    M2C_FIELD(temp_2_3, f32 *, 0x4C) = (f32) M2C_FIELD(arg2, f32 *, 0xC);
    M2C_FIELD(temp_4_2, f32 *, 4) = (f32) M2C_FIELD(temp_9, f32 *, 4);
    M2C_FIELD(temp_4_2, f32 *, 8) = (f32) M2C_FIELD(temp_9, f32 *, 8);
    M2C_FIELD(temp_3_2, f32 *, 0x18) = (f32) M2C_FIELD(arg2, f32 *, 0x18);
    temp_5_2 = M2C_FIELD(arg0, void **, 0xBC);
    if (temp_5_2 != NULL) {
        temp_3_3 = M2C_FIELD(temp_5_2, void **, 0xC);
        M2C_FIELD(temp_3_3, M2C_UNK (**)(void *, void *, void *, void *, void *, void *), 0x64)(temp_5_2 + M2C_FIELD(temp_3_3, s16 *, 0x60), temp_5_2, temp_6, temp_7, temp_8, temp_9);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00313E34", func_00319AE0);
#endif

extern "C" s32 func_00319C8C(void *arg0) {
    void *temp_2;

    temp_2 = M2C_FIELD(arg0, void **, 0xB0);
    if (temp_2 != NULL) {
        return M2C_FIELD(temp_2, s32 *, 0x5C);
    }
    return 0;
}

/* m2c --context */
extern "C" void *func_003C7F50__00319CA8(M2C_UNK, M2C_UNK) __asm__("func_003C7F50");

extern "C" void func_00319CA8(void *arg0, s32 arg1) {
    void *temp_2;

    if (M2C_FIELD(arg0, void **, 0xB0) == NULL) {
        temp_2 = func_003C7F50__00319CA8(0x10, 0x60);
        M2C_FIELD(temp_2, s32 *, 4) = 0;
        M2C_FIELD(temp_2, s32 *, 8) = 0;
        M2C_FIELD(temp_2, s32 *, 0xC) = 0;
        M2C_FIELD(temp_2, f32 *, 0) = 1.0f;
        M2C_FIELD(temp_2, s32 *, 0x10) = 0;
        M2C_FIELD(temp_2, f32 *, 0x14) = 1.0f;
        M2C_FIELD(temp_2, s32 *, 0x18) = 0;
        M2C_FIELD(temp_2, s32 *, 0x1C) = 0;
        M2C_FIELD(temp_2, s32 *, 0x20) = 0;
        M2C_FIELD(temp_2, s32 *, 0x24) = 0;
        M2C_FIELD(temp_2, f32 *, 0x28) = 1.0f;
        M2C_FIELD(temp_2, f32 *, 0x3C) = 1.0f;
        M2C_FIELD(temp_2, s32 *, 0x2C) = 0;
        M2C_FIELD(temp_2, s32 *, 0x30) = 0;
        M2C_FIELD(temp_2, s32 *, 0x34) = 0;
        M2C_FIELD(temp_2, s32 *, 0x38) = 0;
        M2C_FIELD(temp_2, s32 *, 0x5C) = 0;
        M2C_FIELD(arg0, void **, 0xB0) = temp_2;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xB0), s32 *, 0x5C) = arg1;
}

extern "C" s32 * func_00313808__00319D44(void *, s32, s32) __asm__("func_00313808");
extern "C" void func_00328B3C__00319D44(s32) __asm__("func_00328B3C");
extern "C" s32 D_005E1CB8__00319D44 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_0064C5A0__00319D44 __asm__("D_0064C5A0");
extern "C" s32 *func_00319D44(void *arg0, s32 arg1, s32 arg2) {
    func_00313808__00319D44(arg0, arg1, arg2);
    M2C_SFIELD(arg0, M2C_UNK **, 0) = &D_0064C5A0__00319D44;
    if (D_005E1CB8__00319D44 == 0) {
        func_00328B3C__00319D44((s32) ((void *)"conglomerate_clone::conglomerate_clone(const entity_id &, unsigned int)"));
    }
    return (s32 *) arg0;
}
