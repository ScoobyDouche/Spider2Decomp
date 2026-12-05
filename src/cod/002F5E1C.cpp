#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void *func_003C7EA0__002F5E1C(M2C_UNK, M2C_UNK *) __asm__("func_003C7EA0");
extern "C" M2C_UNK D_006852C8__002F5E1C __asm__("D_006852C8");

extern "C" void func_002F5E1C(void *arg0) {
    void *temp_2;
    void *temp_3;

    temp_3 = arg0 + 0x44;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(temp_3, f32 *, 0xC) = 0.5f;
    M2C_FIELD(arg0, f32 *, 0x44) = (f32) M2C_FIELD(&D_006852C8__002F5E1C, f32 *, 0);
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(&D_006852C8__002F5E1C, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(&D_006852C8__002F5E1C, f32 *, 8);
    temp_2 = func_003C7EA0__002F5E1C(0x10, &D_006852C8__002F5E1C);
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, void **, 0x58) = temp_2;
    M2C_FIELD(temp_2, s32 *, 0) = 0;
    M2C_FIELD(temp_2, s32 *, 4) = 0;
    M2C_FIELD(temp_2, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002F5E1C", func_002F5E1C);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/002F5E1C", func_002F5E9C);

INCLUDE_ASM("asm/nonmatchings/cod/002F5E1C", func_002F6028);
