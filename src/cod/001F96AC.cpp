#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001F96AC", func_001F96AC);

extern "C" M2C_UNK func_001F2528();

extern "C" void func_001F99F8(void) {
    func_001F2528();
}

extern "C" M2C_UNK func_001F2544();

extern "C" void func_001F9A14(void *arg0) {
    void *temp_3;
    void *temp_4;

    func_001F2544();
    M2C_FIELD(arg0, s8 *, 0x17C) = 0;
    M2C_FIELD(arg0, s32 *, 0x168) = 0;
    M2C_FIELD(arg0, s32 *, 0x178) = 0;
    temp_3 = M2C_FIELD(arg0, void **, 0x100);
    M2C_FIELD(temp_3, s32 *, 0x50) = (s32) (M2C_FIELD(temp_3, s32 *, 0x50) | 0x80000);
    temp_4 = M2C_FIELD(arg0, void **, 0x100);
    M2C_FIELD(temp_4, s32 *, 0x50) = (s32) (M2C_FIELD(temp_4, s32 *, 0x50) | 0x40000000);
}

/* m2c --context */
extern "C" s32 * func_002B0E08__001F9A6C(void *, s32, s32) __asm__("func_002B0E08");
extern "C" M2C_UNK D_00632F50__001F9A6C __asm__("D_00632F50");

extern "C" s32 *func_001F9A6C(void *arg0, s32 arg1, s32 arg2) {
    func_002B0E08__001F9A6C(arg0, arg1, arg2);
    M2C_FIELD(arg0, s32 *, 0xF0) = 0;
    M2C_FIELD(arg0, s32 *, 0xF4) = 0;
    M2C_FIELD(arg0, s8 *, 0x108) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00632F50__001F9A6C;
    M2C_FIELD(arg0, s8 *, 0x109) = 0;
    return (s32 *) arg0;
}

extern "C" M2C_UNK func_002B0F64__001F9AB0(void *, s32) __asm__("func_002B0F64");
extern "C" M2C_UNK D_00632F50__001F9AB0 __asm__("D_00632F50");

extern "C" void func_001F9AB0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00632F50__001F9AB0;
    func_002B0F64__001F9AB0(arg0, arg1);
}
