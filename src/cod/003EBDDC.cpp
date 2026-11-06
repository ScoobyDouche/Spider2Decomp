#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003EBDDC", func_003EBDDC);

INCLUDE_ASM("asm/nonmatchings/cod/003EBDDC", func_003EBEF8);

INCLUDE_ASM("asm/nonmatchings/cod/003EBDDC", func_003EC050);

/* ghidra */
typedef void code_003EC170(...);
extern "C" int D_00608D28;
extern "C" int D_005E20C4;
extern "C" s32 func_003BDE04__003EC170(void *) __asm__("func_003BDE04");
extern "C" f32 func_003BDF28__003EC170(s32) __asm__("func_003BDF28");

extern "C" void func_003EC170(void *param_1) {
  int iVar1;
  s32 lVar2;
  float fVar3;
  
  lVar2 = func_003BDE04__003EC170(param_1);
  if (lVar2 == 0) {
    *(u32 *)((int)param_1 + 0x758) = 0;
  }
  else if (lVar2 == 1) {
    *(u32 *)((int)param_1 + 0x758) = 1;
  }
  else {
    *(u32 *)((int)param_1 + 0x758) = 2;
  }
  fVar3 = func_003BDF28__003EC170(1);
  *(float *)((int)param_1 + 0x75c) = fVar3;
  fVar3 = func_003BDF28__003EC170(2);
  *(float *)((int)param_1 + 0x760) = fVar3;
  *(u32 *)((int)param_1 + 0x754) = *(int *)(D_00608D28 + 0x28) >> 1 & 1U ^ 1;
  if (!(D_005E20C4 == 0)) {
    iVar1 = *(int *)(*(int *)(D_005E20C4 + 0xc) + 0x10);
    if (iVar1 == 0) {
      *(u32 *)((int)param_1 + 0x764) = 0;
    }
    else {
      *(u32 *)((int)param_1 + 0x764) = *(u32 *)(iVar1 + 0x6c);
    }
  }
  else {
    *(u32 *)((int)param_1 + 0x764) = 0;
  }
  return;
}

extern "C" M2C_UNK (*D_005E52C8)();

extern "C" void func_003EC218(void) {
    D_005E52C8();
}

extern "C" M2C_UNK (*D_005E52CC)();

extern "C" void func_003EC23C(void) {
    D_005E52CC();
}

INCLUDE_ASM("asm/nonmatchings/cod/003EBDDC", func_003EC260);

INCLUDE_ASM("asm/nonmatchings/cod/003EBDDC", func_003EC288);

extern "C" void func_003EC318(void) {
}

extern "C" void func_00310028__003EC320(void *, s32) __asm__("func_00310028");
extern "C" void func_005148CC__003EC320(s32) __asm__("func_005148CC");
extern "C" s32 D_005E1CB8__003EC320 __asm__("D_005E1CB8");
extern "C" char D_00662B60__003EC320[] __asm__("D_00662B60");
extern "C" void func_003EC320(void *arg0, s32 arg1) {
    s32 *p;
    s32 i;
    M2C_FIELD(arg0, void **, 0) = D_00662B60__003EC320;
    if (D_005E1CB8__003EC320 == 0) {
        i = 0;
        if (i < M2C_FIELD(arg0, s32 *, 0x98)) {
            p = (s32 *)((char *)arg0 + 0xA8);
            do {
                if (*p != 0) {
                    func_005148CC__003EC320(*p);
                    *p = 0;
                }
                p += 8;
            } while (++i < M2C_FIELD(arg0, s32 *, 0x98));
        }
    }
    func_00310028__003EC320(arg0, arg1);
}

struct func_003EC3BC_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void f(s32); };
extern "C" void func_003EC3BC(void **arg0) {
    void (*temp_6)(void *, M2C_UNK);
    void *temp_3;

    temp_3 = *arg0;
    temp_6 = M2C_FIELD(temp_3, void (**)(void *, M2C_UNK), 0x74);
    ((func_003EC3BC_V1 *)arg0)->f( 1);
}

/* m2c --context */
extern "C" void func_00310098__003EC3E8(s32) __asm__("func_00310098");
extern "C" void func_005148CC__003EC3E8(s32) __asm__("func_005148CC");
extern "C" void func_003EC3E8(s32 arg0) {
    s32 *var_16;
    s32 temp_4;
    s32 var_17;

    var_17 = 0xF;
    var_16 = arg0 + 0xA8;
    do {
        temp_4 = *var_16;
        var_17 -= 1;
        if (temp_4 != 0) {
            func_005148CC__003EC3E8(temp_4);
            *var_16 = 0;
        }
        var_16 += 8;
    } while (var_17 >= 0);
    func_00310098__003EC3E8(arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/003EBDDC", func_003EC448);

extern "C" void func_003EC5F0(s32 arg0, s32 arg1) {
    func_003EC614(arg1, arg0);
}

extern "C" void func_003EC614(void) {
}

INCLUDE_RODATA("asm/nonmatchings/cod/003EBDDC", D_00661A50);
