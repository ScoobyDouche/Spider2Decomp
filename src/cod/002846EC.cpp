#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/002846EC", func_002846EC);

INCLUDE_ASM("asm/nonmatchings/cod/002846EC", func_00286AA4);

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

INCLUDE_ASM("asm/nonmatchings/cod/002846EC", func_00286B54);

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

INCLUDE_ASM("asm/nonmatchings/cod/002846EC", func_00289A88);

INCLUDE_ASM("asm/nonmatchings/cod/002846EC", func_00289B4C);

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
