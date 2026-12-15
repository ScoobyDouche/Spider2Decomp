#include "common.h"
#include "m2c_macros.h"

/* m2c --context */
extern "C" void func_00352E78__0038D214(s32, f32) __asm__("func_00352E78");
extern "C" void func_0038D320__0038D214(void *, s32) __asm__("func_0038D320");
extern "C" void func_0035686C__0038D214(s32, M2C_UNK) __asm__("func_0035686C");
extern "C" s32 D_005E20C8__0038D214 __asm__("D_005E20C8");
extern "C" void *D_00608314__0038D214 __asm__("D_00608314");
extern "C" M2C_UNK D_00652348__0038D214 __asm__("D_00652348");

extern "C" void func_0038D214(void *arg0, s32 arg1) {
    M2C_FIELD(M2C_FIELD(D_00608314__0038D214, void **, 0x138), s32 *, 0x770) = (s32) (arg1 == 1);
    func_0038D320__0038D214(arg0, 0);
    func_0035686C__0038D214(D_005E20C8__0038D214, -1);
    func_00352E78__0038D214((s32) &D_00652348__0038D214, 1.0f);
}

#ifdef NON_MATCHING
/* equivalent: eq 96/96 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_00352E78__0038D270(s32, f32) __asm__("func_00352E78");
extern "C" M2C_UNK D_006526D0__0038D270 __asm__("D_006526D0");

extern "C" void func_0038D270(void *arg0) {
    void (*temp_6)(void *, s32, void *);
    void (*temp_6_2)(void *, s32, void *);
    s32 temp_17;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_7;
    void *temp_7_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x5C);
    temp_17 = M2C_FIELD(arg0, s32 *, 0xC);
    M2C_FIELD(temp_2, void (**)(void *), 0x15C)((void *)arg0 + M2C_FIELD(temp_2, s16 *, 0x158));
    temp_7 = M2C_FIELD(arg0, void **, 0x74);
    temp_2_2 = M2C_FIELD(temp_7, void **, 0x4C);
    temp_6 = M2C_FIELD(temp_2_2, void (**)(void *, s32, void *), 0x9C);
    temp_6((void *)temp_7 + M2C_FIELD(temp_2_2, s16 *, 0x98), M2C_FIELD(arg0, s32 *, 0xC) == M2C_FIELD(arg0, s32 *, 0), temp_7);
    temp_7_2 = M2C_FIELD(arg0, void **, 0x78);
    temp_2_3 = M2C_FIELD(temp_7_2, void **, 0x4C);
    temp_6_2 = M2C_FIELD(temp_2_3, void (**)(void *, s32, void *), 0x9C);
    temp_6_2((void *)temp_7_2 + M2C_FIELD(temp_2_3, s16 *, 0x98), M2C_FIELD(arg0, s32 *, 0xC) != M2C_FIELD(arg0, s32 *, 0), temp_7_2);
    if (temp_17 != M2C_FIELD(arg0, s32 *, 0xC)) {
        func_00352E78__0038D270((s32) &D_006526D0__0038D270, 0.4f);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0038D214", func_0038D270);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 17/17 seeds, cover 1.00 */
/* hand repair: virtual calls get a1 / a2 = object or vt+0x98 / a3 = incoming */
typedef void (*vf_0038D320)(void *, s32, void *, s32);

extern "C" void func_0038D320(u8 *p, s32 arg1, s32 parg2, s32 parg3) {
    u8 *o, *vt;
    s32 v;
    o = *(u8 **)(p + 0x6c); vt = *(u8 **)(o + 0x4c);
    ((vf_0038D320)*(void **)(vt + 0x9c))(o + *(s16 *)(vt + 0x98), arg1, o, parg3);
    o = *(u8 **)(p + 0x70); vt = *(u8 **)(o + 0x4c);
    ((vf_0038D320)*(void **)(vt + 0x9c))(o + *(s16 *)(vt + 0x98), arg1, o, parg3);
    o = *(u8 **)(p + 0x74); vt = *(u8 **)(o + 0x4c);
    v = 0;
    if (arg1 != 0) v = *(s32 *)(p + 0xc) == *(s32 *)p;
    ((vf_0038D320)*(void **)(vt + 0x9c))(o + *(s16 *)(vt + 0x98), v, vt + 0x98, parg3);
    o = *(u8 **)(p + 0x78); vt = *(u8 **)(o + 0x4c);
    v = 0;
    if (arg1 != 0) v = *(s32 *)(p + 0xc) != *(s32 *)p;
    ((vf_0038D320)*(void **)(vt + 0x9c))(o + *(s16 *)(vt + 0x98), v, vt + 0x98, parg3);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0038D214", func_0038D320);
#endif

/* m2c --context */
extern "C" void func_0038D3F0(s32 arg0) {
    s32 *temp_4_2;
    s32 temp_4;
    s32 var_7;

    var_7 = 0;
    M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) + arg0);
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + arg0);
    if (M2C_FIELD(arg0, s32 *, 4) > 0) {
        do {
            temp_4 = var_7 * 4;
            var_7 += 1;
            temp_4_2 = temp_4 + M2C_FIELD(arg0, s32 *, 0);
            *temp_4_2 += M2C_FIELD(arg0, s32 *, 8);
        } while (var_7 < M2C_FIELD(arg0, s32 *, 4));
    }
}

extern "C" s32 func_0038D450(void *arg0, s32 arg1) {
    return M2C_FIELD(arg0, s32 **, 0)[arg1];
}

extern "C" s32 func_0038D464(s32 *arg0, s32 arg1) {
    return M2C_FIELD(((arg1 * 4) + *arg0), s32 *, 0x284);
}

extern "C" s32 func_0038D478(s32 *arg0, s32 arg1) {
    return M2C_FIELD(((arg1 * 4) + *arg0), s32 *, 0x358);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.88 */
/* ghidra */
typedef void code_0038D48C(...);
extern "C" int D_005E2290__0038D48C __asm__("D_005E2290");
extern "C" u32 D_00608940__0038D48C __asm__("D_00608940");
extern "C" u32 D_005E244C__0038D48C __asm__("D_005E244C");
extern "C" s32 func_00432734__0038D48C(s32, s32) __asm__("func_00432734");
extern "C" s32 func_00457A7C__0038D48C(s32) __asm__("func_00457A7C");
extern "C" void func_00457DD0__0038D48C(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_00457E14__0038D48C(s32, void *) __asm__("func_00457E14");
extern "C" s32 func_00577138__0038D48C() __asm__("func_00577138");
extern "C" s32 func_0058C4C0__0038D48C(s32, s32, s32) __asm__("func_0058C4C0");

extern "C" u8 D_00656598__0038D48C __asm__("D_00656598");
extern "C" u8 D_006565A8__0038D48C __asm__("D_006565A8");
extern "C" u8 D_006565B8__0038D48C __asm__("D_006565B8");
extern "C" u8 D_006565C8__0038D48C __asm__("D_006565C8");
extern "C" void func_0038D48C() {
  void *pvVar1;
  s32 lVar2;
  s32 lVar3;
  s32 lVar4;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u32 (&auStack_40)[4] = *(u32 (*)[4])(_frame + 0x0);
  
  lVar4 = (s32)(int)auStack_40;
  if (D_005E2290__0038D48C == 0) {
    func_00457A7C__0038D48C(lVar4);
    pvVar1 = (void *)func_00432734__0038D48C(D_00608940__0038D48C,10);
    func_00457E14__0038D48C(lVar4,pvVar1);
    D_005E244C__0038D48C = 0;
    lVar2 = func_00577138__0038D48C();
    lVar3 = func_0058C4C0__0038D48C(auStack_40[0],((s32)&D_00656598__0038D48C),0x400);
    if ((lVar3 == 0) || (lVar3 = func_0058C4C0__0038D48C(auStack_40[0],((s32)&D_006565A8__0038D48C),0x400), lVar3 == 0)) {
      D_005E244C__0038D48C = 0;
    }
    else {
      lVar3 = func_0058C4C0__0038D48C(auStack_40[0],((s32)&D_006565B8__0038D48C),0x400);
      if (lVar3 == 0) {
        if (lVar2 == 3) {
          D_005E244C__0038D48C = 4;
        }
        else if (lVar2 < 4) {
          if (lVar2 == 2) {
            D_005E244C__0038D48C = 2;
          }
          else {
            D_005E244C__0038D48C = 2;
          }
        }
        else if (lVar2 == 4) {
          D_005E244C__0038D48C = 3;
        }
        else {
          D_005E244C__0038D48C = 2;
        }
      }
      else {
        lVar2 = func_0058C4C0__0038D48C(auStack_40[0],((s32)&D_006565C8__0038D48C),0x400);
        if (lVar2 == 0) {
          D_005E244C__0038D48C = 5;
        }
      }
    }
    D_005E2290__0038D48C = 1;
    func_00457DD0__0038D48C(lVar4,2);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0038D214", func_0038D48C);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/0038D214", D_006565D8);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D214", D_006565F0);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D214", D_00656608);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D214", D_00656620);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D214", D_00656638);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D214", D_00656650);
