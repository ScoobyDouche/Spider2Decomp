#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003EBDDC", func_003EBDDC);

INCLUDE_ASM("asm/nonmatchings/cod/003EBDDC", func_003EBEF8);

#ifdef NON_MATCHING
/* equivalent: eq 72/72 seeds, cover 1.00 */
/* ghidra */
typedef s32 code_003EC050(...);
extern "C" int D_005E2710__003EC050 __asm__("D_005E2710");
extern "C" s32 func_00108BBC__003EC050(void *, void *) __asm__("func_00108BBC");
extern "C" void func_003B239C__003EC050(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__003EC050(void *, s32, s32) __asm__("func_003B2608");

extern "C" u8 D_00661078__003EC050 __asm__("D_00661078");
extern "C" void func_003EC050(void *param_1) {
  int *piVar1;
  int iVar2;
  void *pvVar3;
  s32 lVar4;
  u8 auStack_40 [32];
  
  if ((D_005E2710__003EC050 != 0) && (piVar1 = *(int **)(D_005E2710__003EC050 + 0x1c8), piVar1 != (int *)0x0)) {
    lVar4 = (**(code_003EC050 **)(*piVar1 + 0x21c))((int)piVar1 + (int)*(short *)(*piVar1 + 0x218));
    if (lVar4 == 0) {
      *(u32 *)((int)param_1 + 0x7c4) = 0;
    }
    else {
      iVar2 = (**(code_003EC050 **)(*piVar1 + 0x224))((int)piVar1 + (int)*(short *)(*piVar1 + 0x220));
      *(float *)((int)param_1 + 0x7c4) = (float)*(int *)(iVar2 + 0x178);
    }
    lVar4 = (**(code_003EC050 **)(*piVar1 + 0x20c))((int)piVar1 + (int)*(short *)(*piVar1 + 0x208));
    if (lVar4 == 0) {
      lVar4 = 0;
    }
    else {
      iVar2 = **(int **)(D_005E2710__003EC050 + 0x1c8);
      pvVar3 = (void *)(**(code_003EC050 **)(iVar2 + 0x214))
                                 ((int)*(int **)(D_005E2710__003EC050 + 0x1c8) +
                                  (int)*(short *)(iVar2 + 0x210));
      func_003B239C__003EC050(auStack_40);
      func_003B2608__003EC050(auStack_40,((s32)&D_00661078__003EC050),0x2f);
      lVar4 = func_00108BBC__003EC050(pvVar3,auStack_40);
    }
    if (lVar4 != 0) {
      *(u32 *)((int)param_1 + 0x748) = *(u32 *)((int)lVar4 + 0x550);
      *(int *)((int)param_1 + 0x74c) = (int)*(float *)((int)lVar4 + 0x55c);
    }
  }
  *(u8 *)((int)param_1 + 0x813) = 1;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003EBDDC", func_003EC050);
#endif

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

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_003EC260(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    M2C_FIELD(arg0, f32 *, 0x94) = 10000.0f;
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) | 0x100);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003EBDDC", func_003EC260);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" M2C_UNK func_0030FFD8__003EC288(void *) __asm__("func_0030FFD8");
extern "C" M2C_UNK func_003EC260__003EC288(M2C_UNK **) __asm__("func_003EC260");
extern "C" s32 D_005E1CB8__003EC288 __asm__("D_005E1CB8");
extern "C" f32 D_00661A50__003EC288 __asm__("D_00661A50");
extern "C" M2C_UNK D_00662B60__003EC288 __asm__("D_00662B60");

extern "C" M2C_UNK **func_003EC288(M2C_UNK **arg0) {
    s32 var_4;
    void *var_2;

    func_0030FFD8__003EC288(arg0);
    *arg0 = &D_00662B60__003EC288;
    var_4 = 0xF;
    var_2 = arg0 + 43;
    do {
        M2C_FIELD(var_2, s32 *, -0x10) = 0;
        var_4 -= 1;
        M2C_FIELD(var_2, s32 *, -0xC) = 0;
        M2C_FIELD(var_2, s32 *, -8) = 0;
        M2C_FIELD(var_2, s32 *, -4) = 0;
        M2C_FIELD(var_2, f32 *, 0) = (f32) D_00661A50__003EC288;
        M2C_FIELD(var_2, f32 *, 4) = (f32) D_00661A50__003EC288;
        M2C_FIELD(var_2, f32 *, 8) = (f32) D_00661A50__003EC288;
        M2C_FIELD(var_2, f32 *, 0xC) = (f32) D_00661A50__003EC288;
        var_2 += 0x20;
    } while (var_4 != -1);
    if (D_005E1CB8__003EC288 == 0) {
        func_003EC260__003EC288(arg0);
    }
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003EBDDC", func_003EC288);
#endif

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

extern "C" void func_003EC614__003EC5F0(s32, s32) __asm__("func_003EC614");

extern "C" void func_003EC5F0(s32 arg0, s32 arg1) {
    func_003EC614__003EC5F0(arg1, arg0);
}

extern "C" void func_003EC614(void) {
}

INCLUDE_RODATA("asm/nonmatchings/cod/003EBDDC", D_00661A50);
