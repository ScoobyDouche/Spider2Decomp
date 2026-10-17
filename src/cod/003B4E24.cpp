#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003B4E24", func_003B4E24);

extern "C" M2C_UNK func_003B4F3C__003B4F18(f32) __asm__("func_003B4F3C");

extern "C" void func_003B4F18(void) {
    func_003B4F3C__003B4F18(0.02f);
}

INCLUDE_ASM("asm/nonmatchings/cod/003B4E24", func_003B4F3C);

INCLUDE_ASM("asm/nonmatchings/cod/003B4E24", func_003B505C);

INCLUDE_ASM("asm/nonmatchings/cod/003B4E24", func_003B5174);

extern "C" s32 func_003B51E8(void *arg0) {
    s32 *temp_3;
    s32 *temp_3_2;
    s32 var_5;

    var_5 = 0;
    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
        temp_3 = M2C_FIELD(arg0, s32 **, 0x44);
        if ((s32) (*temp_3) == (s32) (temp_3)) {
            temp_3_2 = M2C_FIELD(arg0, s32 **, 0x4C);
            var_5 = *temp_3_2 == (s32) temp_3_2;
        }
    }
    return var_5;
}

/* m2c --context */
extern "C" void func_003B5254__003B521C(s32, void *) __asm__("func_003B5254");
extern "C" void func_003B521C(s32 arg0, s32 arg1, void *arg2) {
    void *temp_7;

    temp_7 = M2C_FIELD(arg2, void **, 0x3C);
    if (arg0 == 0) {
        M2C_FIELD(temp_7, s32 *, 0x50) = -1;
        if (M2C_FIELD(temp_7, s32 *, 0x54) == -1) {
            func_003B5254__003B521C((s32) temp_7, arg2);
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/003B4E24", func_003B5254);

INCLUDE_ASM("asm/nonmatchings/cod/003B4E24", func_003B53DC);

extern "C" M2C_UNK func_003B239C();
extern "C" M2C_UNK func_003B5570__ext(void *) __asm__("func_003B5570");
extern "C" M2C_UNK func_003B565C(void *);
extern "C" M2C_UNK D_0065F738;

extern "C" void *func_003B54BC(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x84) = &D_0065F738;
    func_003B239C();
    func_003B565C(arg0 + 0x30);
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    func_003B5570__ext(arg0);
    return arg0;
}

/* m2c --context */
extern "C" void func_003B5570__003B5514(void *) __asm__("func_003B5570");
extern "C" void func_003B56E8__003B5514(void *, s32) __asm__("func_003B56E8");
extern "C" void func_003C7EF0__003B5514(s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_0065F738__003B5514 __asm__("D_0065F738");

extern "C" void func_003B5514(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x84) = &D_0065F738__003B5514;
    func_003B5570__003B5514(arg0);
    func_003B56E8__003B5514(arg0 + 0x30, 2);
    if (arg1 & 1) {
        func_003C7EF0__003B5514((s32) arg0);
    }
}

/* m2c --context */
struct func_003B5570_V1B { char pad[132]; };
struct func_003B5570_V1 : func_003B5570_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void f(); };
extern "C" void func_003B5570(void *arg0) {
    void (*temp_5)(void *);
    void *temp_3;

    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    temp_3 = M2C_FIELD(arg0, void **, 0x84);
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    temp_5 = M2C_FIELD(temp_3, void (**)(void *), 0x2C);
    ((func_003B5570_V1 *)arg0)->f();
}
