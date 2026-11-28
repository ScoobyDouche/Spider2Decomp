#include "common.h"
#include "m2c_macros.h"
#include "game/gun.h"

extern "C" M2C_UNK func_003C7EF0__00344C08(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006516F8__00344C08 __asm__("D_006516F8");

extern "C" void func_00344C08(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_006516F8__00344C08;
    if (temp_5 != 0) {
        func_003C7EF0__00344C08(arg0, temp_5);
    }
}

extern "C" void func_00344C38(void *arg0, f32 *arg1, f32 *arg2, f32 *arg3) {
    void *temp_3;

    {
    s32 sm2_base = (s32)M2C_FIELD(arg0, s32 *, 0x18);
    temp_3 = (sm2_base + (M2C_FIELD(arg0, s32 *, 0x1C) * 0x10));
    }
    *arg1 = M2C_FIELD(temp_3, f32 *, 0);
    *arg2 = M2C_FIELD(temp_3, f32 *, 4);
    *arg3 = M2C_FIELD(temp_3, f32 *, 8);
}

extern "C" void func_00344C64(void *arg0, f32 x, f32 y, f32 z) {
    u8 *base = M2C_FIELD(arg0, u8 **, 0x18);
    f32 *v = (f32 *)(base + M2C_FIELD(arg0, s32 *, 0x1C) * 0x10);
    v[0] = x;
    v[1] = y;
    v[2] = z;
}

extern "C" void func_00344C84(void *arg0, s32 *arg1) {
    {
    s32 sm2_base = (s32)M2C_FIELD(arg0, s32 *, 0x14);
    *arg1 = *(s32 *)((sm2_base + (M2C_FIELD(arg0, s32 *, 0x1C) * 4)));
    }
}

/* m2c --context */
extern "C" void func_00344CA0(void *arg0, s32 arg1) {
    {
    s32 sm2_base = (s32)M2C_FIELD(arg0, s32 *, 0x14);
    *(s32 *)((sm2_base + (M2C_FIELD(arg0, s32 *, 0x1C) * 4))) = arg1;
    }
}

extern "C" void func_00344CB8(void *arg0, f32 *arg1, f32 *arg2) {
    void *temp_3;

    {
    s32 sm2_base = (s32)M2C_FIELD(arg0, s32 *, 0x10);
    temp_3 = (sm2_base + (M2C_FIELD(arg0, s32 *, 0x1C) * 8));
    }
    *arg1 = M2C_FIELD(temp_3, f32 *, 0);
    *arg2 = M2C_FIELD(temp_3, f32 *, 4);
}

extern "C" void func_00344CDC(void *arg0, f32 x, f32 y) {
    u8 *base = M2C_FIELD(arg0, u8 **, 0x10);
    f32 *v = (f32 *)(base + M2C_FIELD(arg0, s32 *, 0x1C) * 8);
    v[0] = x;
    v[1] = y;
}

extern "C" s8 func_00344CF8(void *arg0, void *arg1)
{
  f32 temp_f1;
  u16 var_2;
  temp_f1 = (*((f32 *) (((u8 *) arg0) + 0x24))) - (*((f32 *) (0x24 + ((u8 *) arg1))));
  var_2 = 1;
  if (!(temp_f1 > 0.0f))
  {
    var_2 = -1;
    if (!(0.0f > temp_f1))
    {
      return 0;
    }
    return var_2;
  }
  return var_2;
}

int gun::vfunc_51() {
    return 1;
}

extern "C" int func_00344D40(void) {
    return 1;
}

extern "C" int func_00344D48(void) {
    return 28;
}

extern "C" int func_00344D50(void) {
    return 240;
}

extern "C" int func_00344D58(void) {
    return 29;
}

extern "C" int func_00344D60(void) {
    return 1;
}

extern "C" int func_00344D68(void) {
    return 208;
}

extern "C" M2C_UNK func_003C7EF0__00344D70(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006516F8__00344D70 __asm__("D_006516F8");

extern "C" void func_00344D70(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_006516F8__00344D70;
    if (temp_5 != 0) {
        func_003C7EF0__00344D70(arg0, temp_5);
    }
}
