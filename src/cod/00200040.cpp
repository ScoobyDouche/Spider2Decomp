#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 0.96 */
/* ghidra */
typedef s32 code_00200040(...);
extern "C" s32 func_00106CC4__00200040(s32, s32, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" s32 func_00110F30__00200040(s32, s32, s32, s32) __asm__("func_00110F30");
extern "C" void func_0012CC84__00200040(s32, u32) __asm__("func_0012CC84");
extern "C" void func_003B2608__00200040(s32, s32, u8) __asm__("func_003B2608");
extern "C" s32 func_00457AB0__00200040(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__00200040(s32, s32) __asm__("func_00457DD0");

extern "C" u8 D_00638B98__00200040 __asm__("D_00638B98");
struct func_00200040_GV1B { char pad[16]; };
struct func_00200040_GV1 : func_00200040_GV1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual s32 f(); };
extern "C" u32 func_00200040(int param_1) {
  int iVar1;
  u32 uVar2;
  s32 uVar3;
  s32 lVar4;
  u8 _frame[0x70] __attribute__((aligned(16)));   /* the original frame */
  u32 (&auStack_70)[4] = *(u32 (*)[4])(_frame + 0x0);
  u8 (&auStack_60)[16] = *(u8 (*)[16])(_frame + 0x10);
  u8 (&auStack_50)[32] = *(u8 (*)[32])(_frame + 0x20);
  
  if (*(int *)(param_1 + 0x40) == 0) {
    iVar1 = *(int *)(param_1 + 0x10);
  }
  else {
    if (*(char *)(*(int *)(param_1 + 0x40) + 0x81) == '\0') {
      *(u8 *)(param_1 + 0x4d) = 0;
    }
    else {
      *(u8 *)(param_1 + 0x4d) = 1;
    }
    if (*(char *)(param_1 + 0x4d) == '\0') {
      iVar1 = *(int *)(param_1 + 0x10);
    }
    else {
      func_0012CC84__00200040(*(u32 *)(param_1 + 0x40),0);
      iVar1 = *(int *)(param_1 + 0x10);
    }
  }
  iVar1 = ((func_00200040_GV1 *)(param_1))->f();
  *(u32 *)(iVar1 + 0x68) = *(u32 *)(iVar1 + 0x68) & 0xfbffffff;
  uVar3 = (**(code_00200040 **)(*(int *)(param_1 + 0x10) + 0x6c))
                    (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x68));
  func_00457AB0__00200040(auStack_60,((s32)&D_00638B98__00200040),0xffffffffffffffff);
  func_00110F30__00200040(auStack_70,uVar3,*(u32 *)(param_1 + 0x44),auStack_60);
  func_00457DD0__00200040(auStack_60,2);
  uVar3 = (**(code_00200040 **)(*(int *)(param_1 + 0x10) + 100))
                    (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x60));
  func_003B2608__00200040(auStack_50,auStack_70[0],1);
  lVar4 = func_00106CC4__00200040(uVar3,auStack_50,7,0xa09,0,0,0,0, 1);
  if (lVar4 == 0) {
    if ((*(int *)(param_1 + 0x40) != 0) && (*(char *)(param_1 + 0x4d) != '\0')) {
      func_0012CC84__00200040(*(int *)(param_1 + 0x40),1);
    }
    func_00457DD0__00200040(auStack_70,2);
    uVar2 = 0;
  }
  else {
    func_00457DD0__00200040(auStack_70,2);
    uVar2 = 1;
  }
  return uVar2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00200040", func_00200040);
#endif

/* m2c --context */
extern "C" void func_001C0A84__002001C8(void *) __asm__("func_001C0A84");
extern "C" void func_002001C8(void *arg0) {
    s32 temp_3;
    void *temp_16;
    void *temp_16_2;
    void *temp_17;
    void *temp_3_2;
    void *temp_5;

    temp_5 = M2C_FIELD(arg0, void **, 0x44);
    temp_3 = M2C_FIELD(temp_5, s32 *, 0x11C);
    if (temp_3 & 0x1000) {
        if (temp_3 & 0x2000) {
            temp_16 = M2C_FIELD(temp_5, void **, 0);
            temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
            temp_17 = temp_5 + M2C_FIELD(temp_16, s16 *, 0x588);
            temp_16_2 = temp_16 + 0x588;
            M2C_FIELD(temp_16_2, M2C_UNK (**)(void *, s32), 4)(temp_17, M2C_FIELD(temp_3_2, s32 (**)(void *), 0x6C)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0x68)));
        }
    }
    func_001C0A84__002001C8(arg0);
}

#ifdef NON_MATCHING
/* equivalent: eq 52/52 seeds, cover 1.00 */
/* hand repair: vcall a1 = p->0x44 object, NaN-correct compare, a2/a3 passed through */
extern "C" void func_001C0AB0__00200250(void *) __asm__("func_001C0AB0");
extern "C" s32 func_00200040__00200250(void *) __asm__("func_00200040");

extern "C" void func_00200250(u8 *p, s32 parg1, s32 parg2, s32 parg3) {
    func_001C0AB0__00200250(p);
    if (*(s32 *)(p + 0x48) >= 0) *(u32 *)(*(u8 **)(p + 0x44) + 0x138) = 0;
    *(u8 *)(p + 0x4c) = 0;
    u8 *o = *(u8 **)(p + 0x44);
    if (*(s8 *)(o + 0x3b0) != 0) {
        if (func_00200040__00200250(p) == 0) { *(u8 *)(p + 0x4c) = 0; return; }
        *(u8 *)(p + 0x4c) = 1;
        return;
    }
    if (!(*(f32 *)(p + 0x38) <= 0.0f)) return;
    u8 *vo = *(u8 **)o;
    u8 *vt = *(u8 **)(p + 0x10);
    s32 r = ((s32 (*)(void *, void *, s32, s32))*(void **)(vt + 0x6c))(p + *(s16 *)(vt + 0x68), o, parg2, parg3);
    ((void (*)(void *, s32))*(void **)(vo + 0x58c))(o + *(s16 *)(vo + 0x588), r);
    o = *(u8 **)(p + 0x44);
    if (*(s8 *)(o + 0x3b1) != 0) return;
    if (((*(s32 *)(*(u8 **)(o + 0x110) + 0x88) >> 10) & 1) == 0) return;
    if (func_00200040__00200250(p) == 0) return;
    *(u8 *)(*(u8 **)(p + 0x44) + 0x3b0) = 1;
    *(u8 *)(p + 0x4c) = 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00200040", func_00200250);
#endif

struct Unk00200350_0;
struct Unk00200350_0 {
    char pad0[0x3C];
    int f3C;
    char pad40[0x8];
    int f48;
};

extern "C" void func_00200350(Unk00200350_0* a4) {
    a4->f3C = 0;
    a4->f48 = 0;
}

/* m2c --context */
extern "C" void * func_001FFD10__0020035C(void *, s32) __asm__("func_001FFD10");
extern "C" M2C_UNK D_0063F458__0020035C __asm__("D_0063F458");

extern "C" void *func_0020035C(void *arg0, s32 arg1) {
    func_001FFD10__0020035C(arg0, arg1);
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0063F458__0020035C;
    return arg0;
}

extern "C" M2C_UNK func_002001C8__ext() __asm__("func_002001C8");

extern "C" M2C_UNK func_002001C8__00200398(s32) __asm__("func_002001C8");
extern "C" void func_00200398(s32 arg0) {
    func_002001C8__00200398(arg0);
}

#ifdef NON_MATCHING
/* 2026-12-14: passes its own param_1 on to func_00200250 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_002003B4(...);
extern "C" void func_00200250__002003B4(int) __asm__("func_00200250");

extern "C" void func_002003B4(int param_1) {
  float fVar1;
  
  func_00200250__002003B4(param_1);
  if (*(int *)(param_1 + 0x48) < 1) {
    fVar1 = *(float *)(param_1 + 0x3c);
  }
  else {
    fVar1 = (float)*(int *)(param_1 + 0x48) * *(float *)(*(int *)(param_1 + 0x44) + 0x144);
  }
  *(float *)(param_1 + 0x74) = fVar1;
  *(u32 *)(param_1 + 0x70) = *(u32 *)(param_1 + 0x74);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00200040", func_002003B4);
#endif
