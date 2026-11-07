#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0038600C", func_0038600C);

INCLUDE_ASM("asm/nonmatchings/cod/0038600C", func_003861E0);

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

INCLUDE_ASM("asm/nonmatchings/cod/0038600C", func_003862A4);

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

INCLUDE_ASM("asm/nonmatchings/cod/0038600C", func_00386A30);

extern "C" M2C_UNK func_0038899C(s32);

extern "C" void func_00386B50(s32 *arg0) {
    func_0038899C(*arg0);
}
