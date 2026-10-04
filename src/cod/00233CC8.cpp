#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00233CC8", func_00233CC8);

extern "C" void func_002340E4(void *arg0, void *arg1) {
    void *temp_2;

    temp_2 = arg0 + 0x1C;
    M2C_FIELD(arg0, f32 *, 0x1C) = (f32) (M2C_FIELD(arg0, f32 *, 0x1C) + M2C_FIELD(arg1, f32 *, 0));
    M2C_FIELD(temp_2, f32 *, 4) = (f32) (M2C_FIELD(temp_2, f32 *, 4) + M2C_FIELD(arg1, f32 *, 4));
    M2C_FIELD(temp_2, f32 *, 8) = (f32) (M2C_FIELD(temp_2, f32 *, 8) + M2C_FIELD(arg1, f32 *, 8));
}

extern "C" M2C_UNK func_00233200__0023411C(void *) __asm__("func_00233200");
extern "C" M2C_UNK D_0063F880__0023411C __asm__("D_0063F880");

extern "C" void *func_0023411C(void *arg0) {
    func_00233200__0023411C(arg0);
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &D_0063F880__0023411C;
    return arg0;
}

extern "C" M2C_UNK func_0023324C__00234150(void *) __asm__("func_0023324C");
extern "C" M2C_UNK D_0063F880__00234150 __asm__("D_0063F880");

extern "C" void func_00234150(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &D_0063F880__00234150;
    func_0023324C__00234150(arg0);
}

extern "C" void func_00234178(void *arg0, void *arg1, f32 fparg0, f32 fparg1, f32 fparg2) {
    void *temp_2;

    temp_2 = arg0 + 0x1C;
    M2C_FIELD(arg0, f32 *, 0x1C) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x28) = fparg0;
    M2C_FIELD(arg0, f32 *, 0x34) = fparg1;
    M2C_FIELD(arg0, f32 *, 0x2C) = fparg2;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
}
