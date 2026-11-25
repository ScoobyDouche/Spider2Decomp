#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0038600C", func_0038600C);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" void func_003861E0(void *arg0) {
    M2C_UNK32 sp0;
    s32 sp4;
    M2C_UNK32 sp8;
    void *temp_3;

    M2C_FIELD(arg0, s32 *, 0) = 0;
    sp0 = 0;
    temp_3 = arg0 + 4;
    sp8 = 0;
    sp4 = 0;
    M2C_FIELD(arg0, M2C_UNK32 *, 4) = sp0;
    M2C_FIELD(temp_3, M2C_UNK32 *, 4) = sp0;
    M2C_FIELD(temp_3, M2C_UNK32 *, 8) = sp8;
    M2C_FIELD(arg0, s8 *, 0x24) = 1;
    M2C_FIELD(arg0, s32 *, 0x18) = 4;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0xB;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0038600C", func_003861E0);
#endif

extern "C" void func_0038625C__ext(s32 *, void *) __asm__("func_0038625C");
struct V3z { f32 x, y, z; };
extern "C" void func_00386230(s32 *arg0, s32 arg1) { V3z v; *arg0 = arg1; v.x = 0; v.y = 0; v.z = 0; func_0038625C__ext(arg0, &v); }

extern "C" void func_0038625C(void *arg0, void *arg1, s32 arg2, s32 arg3)
{
  void *temp_2;
  __typeof__((s8 *) arg1) xtmp_2 = (s8 *) arg1;
  *((f32 *) (((s8 *) arg0) + 4)) = (f32) (*((f32 *) (xtmp_2 + 0)));
  temp_2 = 4 + arg0;
  *((f32 *) (4 + ((s8 *) temp_2))) = (f32) (*((f32 *) (4 + ((s8 *) arg1))));
  __typeof__((s8 *) arg1) xtmp_0 = (s8 *) arg1;
  *((f32 *) (((s8 *) temp_2) + 8)) = (f32) (*((f32 *) (xtmp_0 + 8)));
  *((u32 *) (0x18 + ((s8 *) arg0))) = arg2;
  *((s32 *) (((s8 *) arg0) + 0x1C)) = arg3;
}

/* ghidra */
typedef void code(...);

extern "C" void func_00386284(int param_1,int param_2) {
  if (param_2 < 0) {
    param_2 = 0;
  }
  if (2 < param_2) {
    param_2 = 2;
  }
  *(int *)(param_1 + 0x20) = param_2;
  return;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0030AD58__003862A4(void *) __asm__("func_0030AD58");
extern "C" s32 func_0040FD8C__003862A4(void *) __asm__("func_0040FD8C");
extern "C" M2C_UNK func_0051C0A4__003862A4(void *, f32 *) __asm__("func_0051C0A4");

extern "C" void func_003862A4(void *arg0) {
    s64 sp[2];
    struct { f32 x, y, z; } spv10;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3;

    if (M2C_FIELD(arg0, s32 *, 0) != 0) {
        temp_2 = func_0040FD8C__003862A4(arg0);
        if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
            func_0030AD58__003862A4(temp_2);
        }
        temp_2_2 = M2C_FIELD(temp_2, void **, 0x30);
        temp_3 = arg0 + 4;
        M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(temp_2_2, f32 *, 0x30);
        temp_2_3 = temp_2_2 + 0x30;
        M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(temp_2_3, f32 *, 4);
        M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(temp_2_3, f32 *, 8);
    }
    spv10.x = M2C_FIELD(arg0, f32 *, 4);
    spv10.y = M2C_FIELD(arg0, f32 *, 8);
    spv10.z = M2C_FIELD(arg0, f32 *, 0xC);
    M2C_FIELD(&spv10.x, f32 *, 0xC) = 1.0f;
    func_0051C0A4__003862A4(sp, &spv10.x);
    M2C_FIELD(arg0, f32 *, 0x10) = (*(f32 *)((u8 *)sp + 0x0));
    M2C_FIELD(arg0, f32 *, 0x14) = (*(f32 *)((u8 *)sp + 0x4));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0038600C", func_003862A4);
#endif

extern "C" void func_00388E88__0038636C(void *, void *, s32, s32, s32) __asm__("func_00388E88");
extern "C" void *D_005E20C0__0038636C __asm__("D_005E20C0");

struct V2_38 { f32 x, y; };
extern "C" void func_0038636C(void *arg0, s32 arg1) {
    V2_38 t;
    t.x = M2C_FIELD(arg0, f32 *, 0x10);
    t.y = M2C_FIELD(arg0, f32 *, 0x14);
    func_00388E88__0038636C(*M2C_FIELD(D_005E20C0__0038636C, void ***, 0x50), &t, M2C_FIELD(arg0, s32 *, 0x1C), arg1, M2C_FIELD(arg0, s32 *, 0x20));
}

INCLUDE_ASM("asm/nonmatchings/cod/0038600C", func_003863B4);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_00386A30(...);
extern "C" void func_0038893C__00386A30(void *, s32) __asm__("func_0038893C");
extern "C" s32 func_0039734C__00386A30(s32, s32) __asm__("func_0039734C");
extern "C" void func_003C7EF0__00386A30(s32) __asm__("func_003C7EF0");

extern "C" void func_00386A30(s32 param_1,u32 param_2) {
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = 0x1c;
  piVar3 = (int *)param_1;
  piVar2 = piVar3 + 0x1389;
  do {
    iVar1 = *piVar2;
    if (iVar1 != 0) {
      (**(code_00386A30 **)(*(int *)(iVar1 + 0x4c) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 0x4c) + 8),3);
    }
    iVar4 = iVar4 + -1;
    piVar2 = piVar2 + 1;
  } while (-1 < iVar4);
  if (*piVar3 != 0) {
    func_0038893C__00386A30(*piVar3,3);
  }
  func_0039734C__00386A30(piVar3 + 0x13f3,2);
  func_0039734C__00386A30(piVar3 + 0x13e8,2);
  func_0039734C__00386A30(piVar3 + 0x13dd,2);
  func_0039734C__00386A30(piVar3 + 0x13d2,2);
  func_0039734C__00386A30(piVar3 + 0x13c7,2);
  func_0039734C__00386A30(piVar3 + 0x13bc,2);
  if ((piVar3 != (int *)0xfffffffc) && (piVar3 + 1 != piVar3 + 0x1389)) {
    for (piVar2 = piVar3 + 0x137f; piVar3 + 1 != piVar2; piVar2 = piVar2 + -10) {
    }
  }
  if ((param_2 & 1) != 0) {
    func_003C7EF0__00386A30(param_1);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0038600C", func_00386A30);
#endif

extern "C" M2C_UNK func_0038899C(s32);

extern "C" void func_00386B50(s32 *arg0) {
    func_0038899C(*arg0);
}
