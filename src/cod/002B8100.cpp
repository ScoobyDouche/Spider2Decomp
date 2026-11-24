#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/002B8100", func_002B8100);

INCLUDE_ASM("asm/nonmatchings/cod/002B8100", func_002B83A4);

INCLUDE_ASM("asm/nonmatchings/cod/002B8100", func_002B8618);

INCLUDE_RODATA("asm/nonmatchings/cod/002B8100", D_00644638);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0037F6D0__002B88A4(void *, s32) __asm__("func_0037F6D0");
extern "C" s32 func_0058E6C8__002B88A4() __asm__("func_0058E6C8");
extern "C" void *D_005E20C0__002B88A4 __asm__("D_005E20C0");

extern "C" void func_002B88A4(void *arg0) {
    f32 temp_f0;

    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    temp_f0 = ((f32) func_0058E6C8__002B88A4() * 9.313226e-10f) - 1.0f;
    M2C_FIELD(arg0, s32 *, 0x28) = (s32) M2C_FIELD(arg0, s32 *, 0xC);
    M2C_FIELD(arg0, f32 *, 0x24) = (f32) (M2C_FIELD(arg0, f32 *, 0x10) + ((temp_f0 * 0.5f) + 0.5f));
    func_0037F6D0__002B88A4(M2C_FIELD(D_005E20C0__002B88A4, void **, 0x14), M2C_FIELD(arg0, s32 *, 0x30));
    M2C_FIELD(arg0, s8 *, 0x2D) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002B8100", func_002B88A4);
#endif
