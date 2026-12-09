#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00357978", func_00357978);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);
extern "C" u8 D_00658770;
extern "C" void func_00350B24__00357BA4(s32, u32) __asm__("func_00350B24");
extern "C" void func_00457DD0__00357BA4(s32, s32) __asm__("func_00457DD0");

extern "C" void func_00357BA4(s32 param_1,s32 param_2) {
  int iVar1;
  s32 lVar2;
  int iVar3;
  
  iVar3 = (int)param_1;
  *(u8 **)(iVar3 + 0x5c) = &D_00658770;
  iVar1 = *(int *)(iVar3 + 100);
  if (iVar1 != 0) {
    (**(code **)(*(int *)(iVar1 + 0x4c) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 0x4c) + 8),3);
  }
  lVar2 = (s32)(iVar3 + 0x240);
  func_00457DD0__00357BA4((s32)(iVar3 + 0x24c),2);
  func_00457DD0__00357BA4(lVar2,2);
  if ((s32)(iVar3 + 0x13c) != 0) {
    iVar1 = iVar3 + 0x22c;
    while (iVar3 + 0x13c != lVar2) {
      lVar2 = (s32)iVar1;
      func_00457DD0__00357BA4(lVar2,2);
      iVar1 = iVar1 + -0x14;
    }
  }
  func_00350B24__00357BA4(param_1,param_2);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00357978", func_00357BA4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
extern "C" void func_00351594__00357C5C(void *, s32, s32, s32) __asm__("func_00351594");
extern "C" void func_0035450C__00357C5C(s32, s32, s32, s32) __asm__("func_0035450C");
extern "C" void func_00358330__00357C5C(void *, s32) __asm__("func_00358330");
extern "C" void func_003584B4__00357C5C(void *) __asm__("func_003584B4");
extern "C" void func_00457CF8__00357C5C(void *, void *) __asm__("func_00457CF8");

extern "C" void func_00357C5C(u8 *p, s32 parg1, s32 parg2, s32 parg3) {
  u8 buf[0x10] __attribute__((aligned(16)));
  func_00351594__00357C5C(p, parg1, parg2, parg3);
  func_00358330__00357C5C(p, 1);
  func_003584B4__00357C5C(p);
  u8 *o = *(u8 **)(p + 0x60);
  u8 *vt = *(u8 **)(o + 0x3c);
  s32 r = ((s32 (*)(u8 *, u8 *))*(void **)(vt + 0xb4))(o + *(s16 *)(vt + 0xb0), o);
  func_0035450C__00357C5C(r, 3, 1, 1);
  o = *(u8 **)(p + 0x60);
  vt = *(u8 **)(o + 0x3c);
  u8 *q = ((u8 *(*)(u8 *, u8 *))*(void **)(vt + 0xb4))(o + *(s16 *)(vt + 0xb0), o);
  func_00457CF8__00357C5C(buf, q + 4);
  u8 *x = *(u8 **)q;
  vt = *(u8 **)(x + 0x4c);
  ((void (*)(u8 *, u8 *, u8 *))*(void **)(vt + 0xf4))(x + *(s16 *)(vt + 0xf0), buf, x);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00357978", func_00357C5C);
#endif

extern "C" M2C_UNK func_00358330__00357D04(void *, M2C_UNK) __asm__("func_00358330");

extern "C" void func_00357D04(void *arg0) {
    func_00358330__00357D04(arg0, 0);
}

/* m2c --context */
extern "C" void func_003584B4__00357D20(void *) __asm__("func_003584B4");
extern "C" void func_00357D20(void *arg0) {
    void *temp_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x5C);
    M2C_FIELD(temp_2, void (**)(void *), 0x164)(arg0 + M2C_FIELD(temp_2, s16 *, 0x160));
    func_003584B4__00357D20(arg0);
}

/* m2c --context */
extern "C" void func_003584B4__00357D5C(void *) __asm__("func_003584B4");
extern "C" void func_00357D5C(void *arg0) {
    void *temp_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x5C);
    M2C_FIELD(temp_2, void (**)(void *), 0x15C)(arg0 + M2C_FIELD(temp_2, s16 *, 0x158));
    func_003584B4__00357D5C(arg0);
}

/* m2c --context */
struct func_00357D98_V1B { char pad[60]; };
struct func_00357D98_V1 : func_00357D98_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void f(); };
extern "C" void func_00357D98(void *arg0) {
    void (*temp_5)(void *);
    void *temp_2;
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, void **, 0x60);
    temp_2 = M2C_FIELD(temp_3, void **, 0x3C);
    temp_5 = M2C_FIELD(temp_2, void (**)(void *), 0xA4);
    ((func_00357D98_V1 *)temp_3)->f();
}

INCLUDE_RODATA("asm/nonmatchings/cod/00357978", D_00652738);

INCLUDE_RODATA("asm/nonmatchings/cod/00357978", D_00652748);
