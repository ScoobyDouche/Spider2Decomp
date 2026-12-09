#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0049BC78", func_0049BC78);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code__0049C304 {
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
extern "C" int D_00611ED8__0049C304 __asm__("D_00611ED8");
extern "C" int D_00611EDC__0049C304 __asm__("D_00611EDC");
extern "C" void func_0051A0E8__0049C304(u32, u32, s32 *) __asm__("func_0051A0E8");

extern "C" void func_0049BC78__p0049C304() __asm__("func_0049BC78");
extern "C" void func_0049C304(s64 param_1) {
  u32 *puVar1;
  u8 _frame[0x20] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_20 = *(u32 *)(_frame + 0x0);
  u32 &uStack_1c = *(u32 *)(_frame + 0x4);
  
  puVar1 = (u32 *)param_1;
  uStack_20 = 0;
  uStack_1c = *puVar1 & 1;
  D_00611ED8__0049C304 = D_00611ED8__0049C304 + (u32)(u16)puVar1[10] * 10;
  D_00611EDC__0049C304 = D_00611EDC__0049C304 + (u32)(u16)puVar1[10] * 0x14;
  func_0051A0E8__0049C304(((s32)func_0049BC78__p0049C304),param_1,&uStack_20);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0049BC78", func_0049C304);
#endif

struct Name_0049C378 { u32 hash; s8 str[28]; };
struct ObjB_0049C378 { s32 a; };
struct ObjV_0049C378 : ObjB_0049C378 { virtual void v0(); virtual Name_0049C378 GetName(); };
struct Obj_0049C378 : ObjV_0049C378 { s32 id; };
extern "C" s32 D_006110D4__0049C378 __asm__("D_006110D4");
extern "C" s8 D_00612050__0049C378 __asm__("D_00612050");
extern "C" void func_004D2E74__0049C378(void *, Name_0049C378 *, Obj_0049C378 *) __asm__("func_004D2E74");
static inline void reg__0049C378(void *list, Obj_0049C378 *o) {
    o->id = D_006110D4__0049C378;
    D_006110D4__0049C378++;
    Name_0049C378 n = o->GetName();
    func_004D2E74__0049C378(list, &n, o);
}
extern "C" void func_0049C378(Obj_0049C378 *o) { reg__0049C378(&D_00612050__0049C378, o); }

extern "C" void func_0049C3E4(void *arg0, void *arg1) {
    M2C_FIELD(arg1, s32 *, 0) = 0;
    M2C_FIELD(arg1, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0x10);
}

INCLUDE_RODATA("asm/nonmatchings/cod/0049BC78", D_006725F8);
