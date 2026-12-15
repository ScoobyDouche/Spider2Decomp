#include "common.h"
#include "m2c_macros.h"

/* m2c --context */
extern "C" s32 func_001C87AC__001D3730(void *, s32, s32) __asm__("func_001C87AC");
extern "C" s32 D_005E1CB8__001D3730 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_006370E0__001D3730 __asm__("D_006370E0");
extern "C" M2C_UNK D_00681F50__001D3730 __asm__("D_00681F50");

extern "C" s32 *func_001D3730(void *arg0, s32 arg1, s32 arg2) {
    void *temp_3;

    func_001C87AC__001D3730(arg0, arg1, arg2);
    M2C_SFIELD(arg0, s8 *, 0x64) = 0;
    M2C_SFIELD(arg0, s8 *, 0x65) = 0;
    M2C_SFIELD(arg0, M2C_UNK **, 0x10) = &D_006370E0__001D3730;
    M2C_SFIELD(arg0, s8 *, 0x66) = 0;
    if (D_005E1CB8__001D3730 == 0) {
        temp_3 = arg0 + 0x58;
        M2C_SFIELD(arg0, f32 *, 0x58) = (f32) M2C_SFIELD(&D_00681F50__001D3730, f32 *, 0);
        M2C_SFIELD(temp_3, f32 *, 4) = (f32) M2C_SFIELD(&D_00681F50__001D3730, f32 *, 4);
        M2C_SFIELD(temp_3, f32 *, 8) = (f32) M2C_SFIELD(&D_00681F50__001D3730, f32 *, 8);
        M2C_SFIELD(arg0, s8 *, 0x64) = 0;
        M2C_SFIELD(arg0, s8 *, 0x65) = 0;
        M2C_SFIELD(arg0, s8 *, 0x66) = 0;
    }
    return (s32 *) arg0;
}

extern "C" M2C_UNK func_001C8888__001D37B0(void *, s32) __asm__("func_001C8888");
extern "C" M2C_UNK D_006370E0__001D37B0 __asm__("D_006370E0");

extern "C" void func_001D37B0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_006370E0__001D37B0;
    func_001C8888__001D37B0(arg0, arg1);
}
