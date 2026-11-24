#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0030F0D4", func_0030F0D4);

extern "C" M2C_UNK func_0030C7CC();
extern "C" M2C_UNK func_0030ED90(s32);

extern "C" void func_0030F1D0(s32 arg0) {
    func_0030C7CC();
    func_0030ED90(arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/0030F0D4", func_0030F1FC);

INCLUDE_ASM("asm/nonmatchings/cod/0030F0D4", func_0030F300);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 * func_00139810__0030F3C0(s32) __asm__("func_00139810");
extern "C" void func_0033D018__0030F3C0(void *, s32) __asm__("func_0033D018");
extern "C" void func_0033D180__0030F3C0(void *, s32) __asm__("func_0033D180");
extern "C" M2C_UNK D_006512D0__0030F3C0 __asm__("D_006512D0");

extern "C" s32 *func_0030F3C0(void *arg0) {
    s32 *temp_2;
    s32 *temp_2_2;
    s32 *temp_3;
    void *temp_16;
    void *temp_18;
    void *temp_6;

    temp_16 = arg0 + 4;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_006512D0__0030F3C0;
    temp_18 = arg0 + 0x24;
    M2C_FIELD(temp_16, s32 **, 4) = NULL;
    temp_2 = func_00139810__0030F3C0(0x18);
    M2C_FIELD(temp_16, s32 *, 8) = 0;
    temp_6 = arg0 + 0x14;
    M2C_FIELD(temp_16, s32 **, 4) = temp_2;
    M2C_FIELD(temp_16, s8 *, 0xC) = 0;
    *temp_2 = 0;
    M2C_FIELD(M2C_FIELD(temp_16, s32 **, 4), s32 *, 4) = 0;
    temp_2_2 = M2C_FIELD(temp_16, s32 **, 4);
    M2C_FIELD(temp_2_2, s32 **, 8) = temp_2_2;
    temp_3 = M2C_FIELD(temp_16, s32 **, 4);
    M2C_FIELD(temp_3, s32 **, 0xC) = temp_3;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(temp_6, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(temp_18, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    func_0033D018__0030F3C0(temp_6, 0x80);
    func_0033D180__0030F3C0(temp_18, 0x80);
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0030F0D4", func_0030F3C0);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0030F0D4", func_0030F470);
