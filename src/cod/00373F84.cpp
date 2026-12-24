#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.84 */
/* ghidra */
typedef void code_00373F84(...);
extern "C" float D_00655148__00373F84 __asm__("D_00655148");
extern "C" float D_0065514C__00373F84 __asm__("D_0065514C");
extern "C" int D_005E20C4__00373F84 __asm__("D_005E20C4");
extern "C" int D_006090DC__00373F84 __asm__("D_006090DC");
extern "C" void * D_006090E0__00373F84 __asm__("D_006090E0");
extern "C" void func_00381F50__00373F84(s32, s32, s32, s32, s32, s32, s32) __asm__("func_00381F50");
extern "C" s32 * func_0041D160__00373F84(void *, s32, void *, s32) __asm__("func_0041D160");
extern "C" s32 func_0041E1C8__00373F84(s32, s32) __asm__("func_0041E1C8");
extern "C" s32 func_00421BDC__00373F84(void *, void *, s32) __asm__("func_00421BDC");
extern "C" s32 func_00457AB0__00373F84(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__00373F84(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_00461760__00373F84() __asm__("func_00461760");

extern "C" u8 D_00655128__00373F84 __asm__("D_00655128");
extern "C" u8 D_00653E18__00373F84 __asm__("D_00653E18");
extern "C" u8 D_00655138__00373F84 __asm__("D_00655138");
extern "C" u8 D_00653DE8__00373F84 __asm__("D_00653DE8");
extern "C" void func_00373F84(void *param_1) {
  void *pvVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  s32 lVar5;
  s32 lVar6;
  s32 lVar7;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  u32 (&auStack_30)[4] = *(u32 (*)[4])(_frame + 0x0);
  
  lVar7 = (s32)(int)auStack_30;
  func_00457AB0__00373F84(lVar7,((s32)&D_00655128__00373F84),-1);
  lVar5 = func_00421BDC__00373F84(auStack_30,(void *)0x0,0);
  func_00457DD0__00373F84(lVar7,2);
  lVar6 = func_00461760__00373F84();
  if ((lVar6 == 0) && (*(float *)lVar5 != D_00655148__00373F84)) {
    *(u8 *)((int)param_1 + 0x17c) = 0;
    func_00457AB0__00373F84(lVar7,((s32)&D_00653E18__00373F84),-1);
    lVar5 = func_00421BDC__00373F84(auStack_30,(void *)0x0,0);
    func_00457DD0__00373F84(lVar7,2);
    func_00457AB0__00373F84(lVar7,((s32)&D_00655138__00373F84),-1);
    lVar6 = func_00421BDC__00373F84(auStack_30,(void *)0x0,0);
    func_00457DD0__00373F84(lVar7,2);
    pvVar3 = D_006090E0__00373F84;
    iVar2 = D_006090DC__00373F84;
    if ((*(float *)lVar6 == 0.0f) || (*(float *)lVar5 != D_0065514C__00373F84)) {
      func_00457AB0__00373F84(lVar7,((s32)&D_00653DE8__00373F84),-1);
      iVar4 = func_0041E1C8__00373F84(iVar2,lVar7);
      pvVar1 = *(void **)(iVar4 * 4 + *(int *)(iVar2 + 0x4c));
      func_00457DD0__00373F84(lVar7,2);
      auStack_30[0] = 0;
      func_0041D160__00373F84(pvVar3,0,pvVar1,lVar7);
      func_00381F50__00373F84((s32)*(int *)(*(int *)(D_005E20C4__00373F84 + 0xc) + 0x30),0x31,1,0,0,0,0);
      *(u8 *)((int)param_1 + 0x17e) = 1;
    }
    else {
      (**(code_00373F84 **)(*(int *)(D_005E20C4__00373F84 + 0x3c) + 0x9c))
                (D_005E20C4__00373F84 + *(short *)(*(int *)(D_005E20C4__00373F84 + 0x3c) + 0x98),0,0xb,0,0,0);
    }
  }
  else {
    *(u8 *)((int)param_1 + 0x17c) = 1;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00373F84", func_00373F84);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 214/214 seeds, cover 1.00; arm 24/24 states, cover 1.00 */
extern "C" s32 func_0050CA58__0037418C(void) __asm__("func_0050CA58");
extern "C" s32 func_0050CA60__0037418C(void) __asm__("func_0050CA60");

extern "C" void func_0037418C(u8 *a0, f32 f12) {
    *(f32 *)(a0 + 0x150) = f12;
    if (f12 == 0.0f) {
        u8 *o1 = *(u8 **)(a0 + 0x114);
        u8 *vt1 = *(u8 **)(o1 + 0x4C);
        ((void (*)(void *, s32))(*(void **)(vt1 + 0x9C)))(o1 + *(s16 *)(vt1 + 0x98), 0);
        u8 *o2 = *(u8 **)(a0 + 0x118);
        u8 *vt2 = *(u8 **)(o2 + 0x4C);
        ((void (*)(void *, s32))(*(void **)(vt2 + 0x9C)))(o2 + *(s16 *)(vt2 + 0x98), 0);
    } else {
        f32 w = (f32)func_0050CA58__0037418C();
        f32 h = (f32)func_0050CA60__0037418C();
        u8 *o1 = *(u8 **)(a0 + 0x114);
        u8 *vt1 = *(u8 **)(o1 + 0x4C);
        ((void (*)(void *, f32, f32, f32, f32))(*(void **)(vt1 + 0x12C)))(o1 + *(s16 *)(vt1 + 0x128), 0.0f, 0.0f, w, f12);
        u8 *o2 = *(u8 **)(a0 + 0x118);
        u8 *vt2 = *(u8 **)(o2 + 0x4C);
        ((void (*)(void *, f32, f32, f32, f32))(*(void **)(vt2 + 0x12C)))(o2 + *(s16 *)(vt2 + 0x128), 0.0f, h - f12, w, h);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00373F84", func_0037418C);
#endif

/* m2c --context */
extern "C" s32 func_0030E51C__00374290(void *, s32, s32, s32) __asm__("func_0030E51C");
extern "C" s32 func_0030F1FC__00374290(void *, s32) __asm__("func_0030F1FC");
extern "C" void func_00374C0C__00374290(s32, s32) __asm__("func_00374C0C");
extern "C" void *D_005E2710__00374290 __asm__("D_005E2710");

extern "C" void func_00374290(void *arg0) {
    if ((M2C_FIELD(arg0, s8 *, 0x175) == 0) && (D_005E2710__00374290 != NULL) && (M2C_FIELD(D_005E2710__00374290, void **, 0x1C8) != NULL)) {
        M2C_FIELD(arg0, s8 *, 0x175) = 1;
        M2C_FIELD(arg0, s32 *, 0x130) = func_0030E51C__00374290(func_0030F1FC__00374290(M2C_FIELD(D_005E2710__00374290, void **, 0x1C8), 0x14), (s32) func_00374C0C__00374290, (s32) arg0, 0);
    }
}

extern "C" M2C_UNK func_0030E600(s32, s32);
extern "C" s32 func_0030F1FC(s32, M2C_UNK);
extern "C" void *D_005E2710;

extern "C" void func_00374308(void *arg0) {
    s32 temp_4;

    if (M2C_FIELD(arg0, s8 *, 0x175) != 0) {
        M2C_FIELD(arg0, s8 *, 0x175) = 0;
        if (D_005E2710 != NULL) {
            temp_4 = M2C_FIELD(D_005E2710, s32 *, 0x1C8);
            if (temp_4 != 0) {
                func_0030E600(func_0030F1FC(temp_4, 0x14), M2C_FIELD(arg0, s32 *, 0x130));
            }
        }
    }
}

#ifdef NON_MATCHING
extern "C" s32 func_00447DC4__00374364(s32, s32) __asm__("func_00447DC4");
extern "C" s32 D_00608D28__00374364 __asm__("D_00608D28");

extern "C" s32 func_00374364(s32 a0) {
    s32 mgr = D_00608D28__00374364;
    s32 obj;
    if (a0 == 9) {
        obj = *(s32*)(mgr + 0x58);
    } else if (a0 == 10) {
        obj = *(s32*)(mgr + 0x5C);
    } else if (a0 > 0 && a0 < 10) {
        obj = *(s32*)(mgr + 0x38 + (a0 - 1) * 4);
    } else {
        obj = func_00447DC4__00374364(mgr, a0);
    }
    if (a0 == -1 || obj == 0) {
        return 0;
    }
    s32 vt = *(s32*)(obj + 0x4);
    s32 adj1 = *(s16*)(vt + 0x28);
    s32 adj2 = *(s16*)(vt + 0x30);
    s32 r = ((s32(*)(s32, s32))(*(s32*)(vt + 0x2C)))(obj + adj1, 0x16);
    f32 f = ((f32(*)(s32, s32, s32))(*(s32*)(vt + 0x34)))(obj + adj2, r, 0x16);
    if (f == 1.0f) {
        return 0;
    }
    return (f == 0.0f) ? 1 : 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00373F84", func_00374364);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 89/89 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_00374364__00374464(s32) __asm__("func_00374364");
extern "C" s8 D_005E20E8__00374464 __asm__("D_005E20E8");
extern "C" void *D_00608D28__00374464 __asm__("D_00608D28");

extern "C" s32 func_00374464() {
    s32 temp_19;
    s32 temp_4;
    s32 var_16;

    temp_4 = M2C_FIELD(D_00608D28__00374464, s32 *, 0x60);
    temp_19 = D_005E20E8__00374464 != 0;
    if (temp_4 < 0) {
        D_005E20E8__00374464 = 0;
        var_16 = 1;
        do {
            if (func_00374364__00374464(var_16) != 0) {
                D_005E20E8__00374464 = 1;
            }
            var_16 += 1;
        } while (var_16 < 9);
    } else if (func_00374364__00374464(temp_4) != 0) {
        D_005E20E8__00374464 = 1;
    } else {
        D_005E20E8__00374464 = 0;
    }
    return (D_005E20E8__00374464 != 0) ^ temp_19;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00373F84", func_00374464);
#endif
