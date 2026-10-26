#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/002411E4", func_002411E4);

/* m2c --context */
extern "C" s32 * func_001C8C2C__00241558(void *, s32, s32) __asm__("func_001C8C2C");
extern "C" s32 D_005E1CB8__00241558 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_0063B7E8__00241558 __asm__("D_0063B7E8");

extern "C" s32 *func_00241558(void *arg0, s32 arg1, s32 arg2) {
    func_001C8C2C__00241558(arg0, arg1, arg2);
    M2C_SFIELD(arg0, M2C_UNK **, 0x10) = &D_0063B7E8__00241558;
    if (D_005E1CB8__00241558 == 0) {
        M2C_SFIELD(arg0, s32 *, 0x90) = 0;
        M2C_SFIELD(arg0, s32 *, 0x94) = 0;
    }
    return (s32 *) arg0;
}

extern "C" M2C_UNK func_001C8CAC__002415A0(void *) __asm__("func_001C8CAC");
extern "C" M2C_UNK D_0063B7E8__002415A0 __asm__("D_0063B7E8");

extern "C" void func_002415A0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0063B7E8__002415A0;
    func_001C8CAC__002415A0(arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/002411E4", func_002415C8);

/* m2c --context */
extern "C" void func_001C9BBC__002416A4(void *, f32) __asm__("func_001C9BBC");
extern "C" void func_002415C8__002416A4(void *) __asm__("func_002415C8");
extern "C" void func_002416A4(s32 arg0, f32 fparg0) {
    func_002415C8__002416A4((void *) arg0);
    func_001C9BBC__002416A4((void *) arg0, fparg0);
}

extern "C" M2C_UNK func_001C9C50();
extern "C" M2C_UNK func_0023850C(s32);

extern "C" void func_002416E0(void *arg0) {
    s32 temp_4;

    M2C_FIELD(arg0, s8 *, 0x8D) = 1;
    func_001C9C50();
    temp_4 = M2C_FIELD(arg0, s32 *, 0x94);
    if (temp_4 != 0) {
        func_0023850C(temp_4);
    }
}
