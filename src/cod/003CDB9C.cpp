#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003CDB9C", func_003CDB9C);

extern "C" M2C_UNK func_003D8F14();

extern "C" void func_003CDCDC(void) {
    func_003D8F14();
}

/* m2c --context */
extern "C" s32 D_005E54B0__003CDCF8 __asm__("D_005E54B0");

extern "C" s32 func_003CDCF8(void *arg0, void *arg1) {
    s32 temp_3;

    if ((M2C_FIELD(arg1, s32 *, 0x6C) != D_005E54B0__003CDCF8) && (((u16) M2C_FIELD(arg1, u16 *, 0x60) >> 3) & 1)) {
        M2C_FIELD(arg1, s32 *, 0x6C) = (s32) D_005E54B0__003CDCF8;
        temp_3 = M2C_FIELD(arg0, s32 *, 8);
        if (temp_3 < 0x14) {
            M2C_FIELD((arg0 + (temp_3 << 2)), void **, 0xC) = arg1;
            M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + 1);
        }
    }
    return 0;
}
