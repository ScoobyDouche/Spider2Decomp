#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/002200EC", func_002200EC);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0030AD58__00220380(void *) __asm__("func_0030AD58");
extern "C" s32 func_00328DC0__00220380(void *, s32, s32) __asm__("func_00328DC0");
extern "C" void func_003B239C__00220380(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__00220380(void *, s32, s32) __asm__("func_003B2608");
extern "C" void func_00220380(void *arg0) {
    s64 sp[4];
    s32 temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3;

    if (M2C_FIELD(arg0, s8 *, 8) != 0) {
        func_003B239C__00220380(sp);
        func_003B2608__00220380(sp, (s32) (arg0 + 8), 0x2C);
        temp_2 = func_00328DC0__00220380(sp, 0x1F, 1);
        M2C_FIELD(arg0, s32 *, 0xA4) = temp_2;
        if (temp_2 != 0) {
            if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
                func_0030AD58__00220380((void *) temp_2);
            }
            temp_2_2 = M2C_FIELD(temp_2, void **, 0x30);
            temp_3 = arg0 + 0xA8;
            M2C_FIELD(arg0, f32 *, 0xA8) = (f32) M2C_FIELD(temp_2_2, f32 *, 0x30);
            temp_2_3 = temp_2_2 + 0x30;
            M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(temp_2_3, f32 *, 4);
            M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(temp_2_3, f32 *, 8);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002200EC", func_00220380);
#endif

/* m2c --context */
extern "C" s32 func_001C87AC__00220428(void *, s32, s32) __asm__("func_001C87AC");
extern "C" M2C_UNK func_002204DC__00220428(void *) __asm__("func_002204DC");
extern "C" s32 D_005E1CB8__00220428 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_0063DB10__00220428 __asm__("D_0063DB10");

extern "C" s32 *func_00220428(void *arg0, s32 arg1, s32 arg2) {
    func_001C87AC__00220428(arg0, arg1, arg2);
    M2C_SFIELD(arg0, M2C_UNK **, 0x10) = &D_0063DB10__00220428;
    if (D_005E1CB8__00220428 == 0) {
        M2C_SFIELD(arg0, s32 *, 0x68) = 0;
        M2C_SFIELD(arg0, s32 *, 0x60) = 0;
        M2C_SFIELD(arg0, s32 *, 0x64) = 0;
        M2C_SFIELD(arg0, s32 *, 0x58) = 0;
        M2C_SFIELD(arg0, s32 *, 0x5C) = 0;
        func_002204DC__00220428(arg0);
    }
    return (s32 *) arg0;
}

extern "C" M2C_UNK func_001C8888(void *, s32);
extern "C" M2C_UNK func_00220BC8();
extern "C" s32 D_005E1CB8;
extern "C" M2C_UNK D_0063DB10;

extern "C" void func_00220484(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0063DB10;
    if (D_005E1CB8 == 0) {
        func_00220BC8();
    }
    func_001C8888(arg0, arg1);
}

INCLUDE_RODATA("asm/nonmatchings/cod/002200EC", D_00639A40);
