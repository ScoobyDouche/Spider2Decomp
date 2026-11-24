#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/002846EC", func_002846EC);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" void func_00291978__00286AA4(void *, s32, void *, s32) __asm__("func_00291978");

extern "C" void func_00286AA4(void *arg0, s32 *arg1, s32 arg2) {
    s32 temp_2;

    func_00291978__00286AA4(arg0 + ((M2C_FIELD(arg0, s32 *, 0x1CF0) * 0x10) + 0x1CC), *arg1, arg0, arg2);
    temp_2 = M2C_FIELD(arg0, s32 *, 0x1CF0) + 1;
    M2C_FIELD(arg0, s32 *, 0x1CF0) = temp_2;
    if (temp_2 >= 3) {
        M2C_FIELD(arg0, s32 *, 0x1CF0) = 0;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002846EC", func_00286AA4);
#endif

extern "C" void func_00286AFC(void) {
}

extern "C" void func_00286B04(void) {
}

extern "C" M2C_UNK (*D_005E0AFC)();

extern "C" void func_00286B0C(void) {
    D_005E0AFC();
}

extern "C" M2C_UNK (*D_005E0B00)();

extern "C" void func_00286B30(void) {
    D_005E0B00();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_00286B54(...);

extern "C" s32 func_00286B54(void *param_1) {
  bool bVar1;
  u32 uVar2;
  
  bVar1 = (*(u32 *)(*(int *)((int)param_1 + 0x638) + 4) & 0x200) != 0;
  uVar2 = (u32)bVar1;
  if ((*(u32 *)(*(int *)((int)param_1 + 0x690) + 4) & 0x200) != 0) {
    uVar2 = (s32)(int)(bVar1 + 1);
  }
  return uVar2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002846EC", func_00286B54);
#endif

extern "C" s32 func_00286B7C(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x18C4) == 4;
}

extern "C" s32 func_00286B8C(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x18C4) == 5;
}

extern "C" s32 func_00286B9C(void *arg0) {
    s32 temp_3;
    s32 var_5;

    temp_3 = M2C_FIELD(arg0, s32 *, 0x18C4);
    var_5 = 0;
    if ((((temp_3 ^ 1) == 0) || ((temp_3 ^ 2) == 0)) && (M2C_FIELD(arg0, f32 *, 0x18A4) > 0.0f)) {
        var_5 = 1;
    }
    return var_5;
}

extern "C" s32 func_00286BD8(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x18C4) == 3;
}

INCLUDE_ASM("asm/nonmatchings/cod/002846EC", func_00286BE8);

INCLUDE_ASM("asm/nonmatchings/cod/002846EC", func_00286CA0);

INCLUDE_ASM("asm/nonmatchings/cod/002846EC", func_00286D64);

extern "C" s32 func_00286E78(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x18C4) == 2;
}

/* m2c --context */
extern "C" s32 func_00286E88(void *arg0) {
    s32 temp_2;
    s32 temp_5;

    temp_5 = M2C_FIELD(arg0, s32 *, 0x1CEC);
    temp_2 = temp_5 == 0;
    return (M2C_FIELD(((temp_2 * 0x58) + arg0), s8 *, 0x61C) == 0) ? temp_5 : temp_2;
}

extern "C" s32 func_00286EA8(void *arg0) {
    return M2C_FIELD(arg0, s8 *, 0x1ED1) != 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/002846EC", func_00286EB4);

INCLUDE_ASM("asm/nonmatchings/cod/002846EC", func_002870D8);

INCLUDE_ASM("asm/nonmatchings/cod/002846EC", func_00289690);

INCLUDE_ASM("asm/nonmatchings/cod/002846EC", func_002899AC);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" s32 func_0013E0E4__00289A88(void *) __asm__("func_0013E0E4");
extern "C" M2C_UNK func_0033822C__00289A88(s32, M2C_UNK, f32 *, void *, M2C_UNK, s32, s32, M2C_UNK *, s32, s32) __asm__("func_0033822C");
extern "C" M2C_UNK D_006830A0__00289A88 __asm__("D_006830A0");

extern "C" void func_00289A88(s32 arg0, void *arg1, void *arg2, s32 arg3) {
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f4;

    temp_f2 = M2C_FIELD(arg2, f32 *, 0) * 0.05f;
    temp_f3 = M2C_FIELD(arg2, f32 *, 4) * 0.05f;
    temp_f4 = M2C_FIELD(arg2, f32 *, 8) * 0.05f;
    spv20.x = temp_f2;
    spv20.y = temp_f3;
    spv20.z = temp_f4;
    spv10.x = M2C_FIELD(arg1, f32 *, 0) + temp_f2;
    spv10.y = M2C_FIELD(arg1, f32 *, 4) + temp_f3;
    spv10.z = M2C_FIELD(arg1, f32 *, 8) + temp_f4;
    func_0033822C__00289A88(arg0 + 0x158, 0, &spv10.x, arg2, 0, func_0013E0E4__00289A88(arg0), arg3, &D_006830A0__00289A88, 0, 1);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002846EC", func_00289A88);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.81 */
/* m2c --context */
extern "C" s32 func_0028B310__00289B4C(void *) __asm__("func_0028B310");
extern "C" s32 func_002C5FC8__00289B4C(void *) __asm__("func_002C5FC8");
extern "C" s32 func_00289B4C(void *arg0) {
    s32 var_2;
    s32 var_2_2;
    void *temp_3;
    void *temp_4;

    temp_3 = arg0 + 0x15C8;
    if (M2C_FIELD(temp_3, s16 *, 0x2A) & 0x10) {
        var_2_2 = 0;
    } else {
        var_2_2 = ((u16) M2C_FIELD(temp_3, s16 *, 0x2A) >> 1) & 1;
    }
    var_2 = 0;
    if (var_2_2 != 0) {
        var_2 = 0;
        if ((func_0028B310__00289B4C(arg0) == 0) && ((temp_4 = M2C_FIELD(arg0, void **, 0x1CDC), (M2C_FIELD(temp_4, s32 *, 0xC) == 0)) || (var_2 = 0, (func_002C5FC8__00289B4C(temp_4) != 0)))) {
            var_2 = 1;
        }
    }
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002846EC", func_00289B4C);
#endif

extern "C" void func_00289BF8(void);

extern "C" void func_00289BDC(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x1D08) = arg1;
    func_00289BF8();
}

extern "C" M2C_UNK (*D_005E0D94)();
extern "C" void func_00289BF8(void)
{
  D_005E0D94();
}

struct V_00289C1C { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();  virtual void f(s32, s32); };
struct E_00289C1C { V_00289C1C *o; s32 pad[3]; };
extern "C" void func_0029A8E0__00289C1C(void *, s32, s32, s32) __asm__("func_0029A8E0");
extern "C" void func_00289C1C(u8 *self) {
    func_0029A8E0__00289C1C(self, 0, 0, 1);
    (*(V_00289C1C **)(self + 0x1CE8))->f(0, 0);
    E_00289C1C *e = (E_00289C1C *)(self + 0x1D4);
    s32 i = 2;
    do {
        i--;
        e->o->f(0, 0);
        e++;
    } while (i >= 0);
}
