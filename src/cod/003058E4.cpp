#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_00457A7C__003058E4(s32) __asm__("func_00457A7C");
extern "C" s32 func_00457E60__003058E4(s32, s32) __asm__("func_00457E60");
extern "C" M2C_UNK D_00647668__003058E4 __asm__("D_00647668");
extern "C" M2C_UNK D_0064CAF0__003058E4 __asm__("D_0064CAF0");
extern "C" M2C_UNK D_006852C8__003058E4 __asm__("D_006852C8");

extern "C" s32 *func_003058E4(void *arg0, s32 arg1) {
    void *temp_17;
    void *temp_18;
    void *temp_19;
    void *temp_20;
    void *temp_5;
    void *temp_6;

    temp_17 = arg0 + 0x34;
    temp_18 = arg0 + 0x40;
    temp_19 = arg0 + 0x4C;
    temp_20 = arg0 + 0x58;
    M2C_FIELD(arg0, s8 *, 8) = 1;
    M2C_FIELD(arg0, s32 *, 4) = arg1;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_0064CAF0__003058E4;
    func_00457A7C__003058E4((s32) temp_17);
    func_00457A7C__003058E4((s32) temp_18);
    func_00457A7C__003058E4((s32) temp_19);
    func_00457A7C__003058E4((s32) temp_20);
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    func_00457E60__003058E4((s32) temp_17, (s32) &D_00647668__003058E4);
    func_00457E60__003058E4((s32) temp_18, (s32) &D_00647668__003058E4);
    func_00457E60__003058E4((s32) temp_19, (s32) &D_00647668__003058E4);
    func_00457E60__003058E4((s32) temp_20, (s32) &D_00647668__003058E4);
    temp_5 = arg0 + 0x64;
    M2C_FIELD(arg0, f32 *, 0x64) = (f32) M2C_FIELD(&D_006852C8__003058E4, f32 *, 0);
    temp_6 = arg0 + 0x70;
    M2C_FIELD(temp_5, f32 *, 4) = (f32) M2C_FIELD(&D_006852C8__003058E4, f32 *, 4);
    M2C_FIELD(temp_5, f32 *, 8) = (f32) M2C_FIELD(&D_006852C8__003058E4, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x70) = (f32) M2C_FIELD(&D_006852C8__003058E4, f32 *, 0);
    M2C_FIELD(temp_6, f32 *, 4) = (f32) M2C_FIELD(&D_006852C8__003058E4, f32 *, 4);
    M2C_FIELD(temp_6, f32 *, 8) = (f32) M2C_FIELD(&D_006852C8__003058E4, f32 *, 8);
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003058E4", func_003058E4);
#endif

extern "C" void func_00305A10(void) {
}
