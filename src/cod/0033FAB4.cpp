#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0033FAB4", func_0033FAB4);

INCLUDE_ASM("asm/nonmatchings/cod/0033FAB4", func_0033FBD4);

INCLUDE_ASM("asm/nonmatchings/cod/0033FAB4", func_003400C8);

INCLUDE_ASM("asm/nonmatchings/cod/0033FAB4", func_00340498);

extern "C" M2C_UNK func_00340498();

extern "C" void func_003404C4(void) {
    func_00340498();
}

/* m2c --context */
extern "C" void func_004FE6C0__003404E0(void *, void *, void *, f32, f32) __asm__("func_004FE6C0");
extern "C" void func_003404E0(void *arg0, s32 arg1, f32 fparg0, f32 fparg1) {
    func_004FE6C0__003404E0(arg0, (void *) arg1, M2C_FIELD(arg0, s32 *, 8) + 0xCC, fparg0, fparg1);
}

INCLUDE_ASM("asm/nonmatchings/cod/0033FAB4", func_00340500);

INCLUDE_ASM("asm/nonmatchings/cod/0033FAB4", func_00340550);

INCLUDE_ASM("asm/nonmatchings/cod/0033FAB4", func_003405B0);

extern "C" M2C_UNK *func_003405B0__003405FC(s32, void *) __asm__("func_003405B0");
extern "C" M2C_UNK D_0068061C__003405FC __asm__("D_0068061C");

extern "C" M2C_UNK *func_003405FC(void *arg0, void *arg1) {
    if (M2C_FIELD(arg1, s32 *, 0) == 0) {
        return &D_0068061C__003405FC;
    }
    s32 x = M2C_FIELD(arg0, s32 *, 0);
    if (M2C_FIELD(arg1, s32 *, 0xC) == 0) {
        return M2C_FIELD(arg0, s32 *, 4) + (M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x2C) + M2C_FIELD(arg1, s32 *, 8));
    }
    return func_003405B0__003405FC(x, arg1);
}
