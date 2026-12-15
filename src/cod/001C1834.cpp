#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001C1834", func_001C1834);

extern "C" M2C_UNK func_001C0A84();

extern "C" void func_001C1F80(void) {
    func_001C0A84();
}

extern "C" M2C_UNK func_001C0AB0();

extern "C" void func_001C1F9C(void) {
    func_001C0AB0();
}

struct Unk001C1FB8_0;
struct Unk001C1FB8_0 {
    char pad0[0x2C];
    float f2C;
};

extern "C" void func_001C1FB8(Unk001C1FB8_0* a4, float f12) {
    a4->f2C = f12;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.92 */
/* ghidra */
typedef s32 code__001C1FC0(...);
extern "C" s32 func_00317EE8__001C1FC0(void *, s32) __asm__("func_00317EE8");
extern "C" s32 func_0040FF30__001C1FC0(void *) __asm__("func_0040FF30");

extern "C" u32 func_001C1FC0(int param_1) {
  int *piVar1;
  int iVar2;
  s32 uVar3;
  s32 lVar4;
  int iVar5;
  int iVar6;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u32 (&auStack_40)[4] = *(u32 (*)[4])(_frame + 0x0);
  
  iVar2 = (**(code__001C1FC0 **)(*(int *)(param_1 + 0x10) + 0x6c))
                    (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x68));
  iVar6 = 0;
  if ((*(int **)(iVar2 + 0xa4) != (int *)0x0) &&
     (piVar1 = (int *)**(int **)(iVar2 + 0xa4), piVar1 != (int *)0x0)) {
    iVar6 = piVar1[1] - *piVar1 >> 2;
  }
  iVar2 = 0;
  if (0 < iVar6) {
    iVar5 = *(int *)(param_1 + 0x10);
    while( true ) {
      uVar3 = (**(code__001C1FC0 **)(iVar5 + 0x6c))(param_1 + *(short *)(iVar5 + 0x68));
      lVar4 = func_00317EE8__001C1FC0(uVar3,iVar2);
      auStack_40[0] = (u32)lVar4;
      if (((lVar4 != 0) && (lVar4 = func_0040FF30__001C1FC0(auStack_40), lVar4 != 0)) &&
         (iVar5 = *(int *)lVar4,
         lVar4 = (**(code__001C1FC0 **)(iVar5 + 0x19c))((int)(int *)lVar4 + (int)*(short *)(iVar5 + 0x198)),
         lVar4 != 0)) {
        return auStack_40[0];
      }
      iVar2 = iVar2 + 1;
      if (iVar6 <= iVar2) break;
      iVar5 = *(int *)(param_1 + 0x10);
    }
  }
  return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001C1834", func_001C1FC0);
#endif

/* m2c --context */
extern "C" void func_001596C4__001C20AC(void *, f32) __asm__("func_001596C4");
extern "C" s32 func_001C1FC0__001C20AC(void *) __asm__("func_001C1FC0");
extern "C" s32 func_001C20AC(void *arg0, f32 fparg0) {
    M2C_UNK (*temp_6)(void *, s32);
    s32 temp_2;
    void **temp_2_2;
    void *temp_3;
    void *temp_3_2;

    func_001596C4__001C20AC(arg0, fparg0);
    temp_2 = func_001C1FC0__001C20AC(arg0);
    if (!((temp_2 != 0) && (M2C_FIELD(arg0, s8 *, 0x2C) == 0))) {
        return 1;
    }
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(arg0, s8 *, 0x2C) = 1;
    temp_2_2 = M2C_FIELD(temp_3, void **(**)(void *), 0x6C)(arg0 + M2C_FIELD(temp_3, s16 *, 0x68));
    temp_3_2 = *temp_2_2;
    temp_6 = M2C_FIELD(temp_3_2, M2C_UNK (**)(void *, s32), 0x53C);
    temp_6((char *)temp_2_2 + M2C_FIELD(temp_3_2, s16 *, 0x538), temp_2);
    return 1;
}

extern "C" M2C_UNK func_001C0A84();

extern "C" void func_001C2130(void) {
    func_001C0A84();
}

extern "C" M2C_UNK func_001C0AB0();

extern "C" void func_001C214C(void *arg0) {
    func_001C0AB0();
    M2C_FIELD(arg0, s8 *, 0x2C) = 0;
}

/* ghidra */
typedef void code(...);
extern "C" u8 D_006344C8;
extern "C" s32 * func_001C0B54__001C2174(s32, s32) __asm__("func_001C0B54");

extern "C" s32 func_001C2174(s32 param_1, s32 arg1) {
  int iVar1;
  
  func_001C0B54__001C2174(param_1, arg1);
  iVar1 = (int)param_1;
  *(u8 *)(iVar1 + 0x78) = 0;
  *(u8 *)(iVar1 + 0x79) = 0;
  *(u8 *)(iVar1 + 0x7a) = 0;
  *(u8 **)(iVar1 + 0x10) = &D_006344C8;
  return param_1;
}

extern "C" void func_001596C4__001C21B4(void *, f32) __asm__("func_001596C4");
extern "C" s32 func_001C0BC4__001C21B4(void *, f32) __asm__("func_001C0BC4");

struct func_001C21B4_V1B { char pad[16]; };
struct func_001C21B4_V1 : func_001C21B4_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void * f(); };
struct func_001C21B4_V2B { char pad[16]; };
struct func_001C21B4_V2 : func_001C21B4_V2B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void * f(); };
struct func_001C21B4_V3B { char pad[16]; };
struct func_001C21B4_V3 : func_001C21B4_V3B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void * f(); };
extern "C" s32 func_001C21B4(void *arg0, f32 fparg0) {
    s32 temp_19;
    void **temp_17;
    void *temp_16;
    void *temp_16_2;
    void *temp_17_2;
    void *temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_5;

    func_001596C4__001C21B4(arg0, fparg0);
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_19 = func_001C0BC4__001C21B4(arg0, fparg0);
    if ((((func_001C21B4_V1 *)arg0)->f() != NULL) && (M2C_FIELD(arg0, void ***, 0x74) != NULL) && (M2C_FIELD(arg0, s8 *, 0x78) == 0)) {
        temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
        if (temp_19 == 0) {
            if (M2C_FIELD(((func_001C21B4_V2 *)arg0)->f(), s32 *, 0x68) & 0x04000000) {
                goto block_6;
            }
        } else {
block_6:
            temp_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), void *(**)(void *), 0x6C)(arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s16 *, 0x68));
            M2C_FIELD(temp_2, s32 *, 0x68) = (s32) (M2C_FIELD(temp_2, s32 *, 0x68) & 0xFBFFFFFF);
            M2C_FIELD(arg0, s8 *, 0x78) = 1;
            temp_17 = M2C_FIELD(arg0, void ***, 0x74);
            temp_5 = M2C_FIELD(arg0, void **, 0x10);
            temp_16 = *temp_17;
            temp_17_2 = (char *)temp_17 + M2C_FIELD(temp_16, s16 *, 0x540);
            temp_16_2 = temp_16 + 0x540;
            M2C_FIELD(temp_16_2, M2C_UNK (**)(void *, void *), 4)(temp_17_2, ((func_001C21B4_V3 *)arg0)->f());
        }
    }
    return temp_19;
}
