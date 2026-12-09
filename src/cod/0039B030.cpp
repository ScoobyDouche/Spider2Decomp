#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0039B030", func_0039B030);

/* m2c --context */
extern "C" s32 func_0039C494(void *arg0, void *arg1) {
    s32 temp_16;
    void *temp_2;
    void *temp_4;

    temp_2 = M2C_FIELD(arg0, void **, 0x41C);
    temp_16 = (s32) (M2C_FIELD(temp_2, s32 *, 4) - M2C_FIELD(temp_2, s32 *, 0)) >> 2;
    if (arg1 != NULL) {
        temp_4 = M2C_FIELD(arg0, void **, 0x400);
        if (temp_4 != NULL) {
            return temp_16 + func_0039C494(temp_4, arg1);
        }
    }
    return temp_16;
}

#ifdef NON_MATCHING
/* equivalent: eq 164/164 seeds, cover 1.00 */
/* hand repair: virtual call gets this in a1 and incoming a2/a3 */
extern "C" s32 func_00318010__0039C4EC(void *, void *) __asm__("func_00318010");
extern "C" s32 func_0041005C__0039C4EC(void *) __asm__("func_0041005C");

extern "C" s32 func_0039C4EC(u8 *p, s32 parg1, s32 parg2, s32 parg3) {
    u32 sp[4];
    if ((*(u32 *)(p + 0x11c) & 0x100000) == 0) return 0;
    if (*(s32 *)(p + 0x364) <= 0) return 0;
    u8 *vt = *(u8 **)p;
    void *o = ((void *(*)(void *, void *, s32, s32))*(void **)(vt + 0x5f4))(p + *(s16 *)(vt + 0x5f0), p, parg2, parg3);
    sp[0] = func_00318010__0039C4EC(o, p + 0x360);
    return func_0041005C__0039C4EC(sp);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0039B030", func_0039C4EC);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0039B030", func_0039C564);

INCLUDE_ASM("asm/nonmatchings/cod/0039B030", func_0039C9A4);

#ifdef NON_MATCHING
/* equivalent: eq 51/51 seeds, cover 1.00 */
/* ghidra */
struct code__0039CC9C {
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
extern "C" s32 func_0030AD58__0039CC9C(s32) __asm__("func_0030AD58");
extern "C" s32 func_00339458__0039CC9C(s32) __asm__("func_00339458");
extern "C" s32 * func_00449214__0039CC9C(void *, void *, void *) __asm__("func_00449214");

extern "C" s64 func_0039CC9C(s64 param_1,s64 param_2,u32 *param_3) {
  int iVar1;
  u32 uVar2;
  u32 *puVar3;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_40 = *(u32 *)(_frame + 0x0);
  u32 &uStack_3c = *(u32 *)(_frame + 0x4);
  u32 &uStack_38 = *(u32 *)(_frame + 0x8);
  u32 &uStack_30 = *(u32 *)(_frame + 0x10);
  u32 &uStack_2c = *(u32 *)(_frame + 0x14);
  u32 &uStack_28 = *(u32 *)(_frame + 0x18);
  
  uStack_38 = param_3[2];
  uStack_40 = *param_3;
  uStack_3c = param_3[1];
  iVar1 = func_00339458__0039CC9C(param_2);
  if (iVar1 == 0) {
    iVar1 = *(int *)((int)param_2 + 0x118);
    if (iVar1 == 0) goto LAB_0039cd38;
    uVar2 = *(u32 *)(iVar1 + 8);
  }
  else {
    uVar2 = *(u32 *)(iVar1 + 8);
  }
  if ((uVar2 & 0x10000000) != 0) {
    func_0030AD58__0039CC9C(iVar1);
  }
  func_00449214__0039CC9C(&uStack_30,*(u32 *)(iVar1 + 0x30),&uStack_40);
  uStack_3c = uStack_2c;
  uStack_38 = uStack_28;
  uStack_40 = uStack_30;
LAB_0039cd38:
  puVar3 = (u32 *)param_1;
  *puVar3 = uStack_40;
  puVar3[1] = uStack_3c;
  puVar3[2] = uStack_38;
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0039B030", func_0039CC9C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.86 */
/* ghidra */
typedef s32 code_0039CD68(...);
extern "C" void func_00338EBC__0039CD68(void *, f32) __asm__("func_00338EBC");
extern "C" void func_0033A000__0039CD68(void *, f32) __asm__("func_0033A000");

extern "C" void func_0039CD68(void *param_1,float param_2) {
  int iVar1;
  s32 lVar2;
  
  lVar2 = (**(code_0039CD68 **)(*(int *)param_1 + 0x5e4))
                    ((int)param_1 + (int)*(short *)(*(int *)param_1 + 0x5e0));
  if ((((lVar2 != 0) &&
       (lVar2 = (**(code_0039CD68 **)(*(int *)param_1 + 0x54c))
                          ((int)param_1 + (int)*(short *)(*(int *)param_1 + 0x548)), lVar2 == 0)) &&
      (lVar2 = (**(code_0039CD68 **)(*(int *)param_1 + 0x5f4))
                         ((int)param_1 + (int)*(short *)(*(int *)param_1 + 0x5f0)), lVar2 != 0)) &&
     (iVar1 = (**(code_0039CD68 **)(*(int *)param_1 + 0x5f4))
                        ((int)param_1 + (int)*(short *)(*(int *)param_1 + 0x5f0)),
     (*(u32 *)(iVar1 + 8) & 0x200) != 0)) {
    (**(code_0039CD68 **)(*(int *)param_1 + 0x5b4))
              ((int)param_1 + (int)*(short *)(*(int *)param_1 + 0x5b0),1);
    (**(code_0039CD68 **)(*(int *)param_1 + 0x5c4))((int)param_1 + (int)*(short *)(*(int *)param_1 + 0x5c0));
  }
  func_00338EBC__0039CD68((void *)((int)param_1 + 0x158),param_2);
  func_00338EBC__0039CD68((void *)((int)param_1 + 0x1c0),param_2);
  func_00338EBC__0039CD68((void *)((int)param_1 + 0x228),param_2);
  func_00338EBC__0039CD68((void *)((int)param_1 + 0x290),param_2);
  func_00338EBC__0039CD68((void *)((int)param_1 + 0x2f8),param_2);
  func_0033A000__0039CD68(param_1,param_2);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0039B030", func_0039CD68);
#endif
