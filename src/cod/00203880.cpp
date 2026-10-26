#include "common.h"
#include "m2c_macros.h"

/* m2c --context */
extern "C" s32 * func_001FD8BC__00203880(void *, s32) __asm__("func_001FD8BC");
extern "C" s32 func_00457A7C__00203880(s32) __asm__("func_00457A7C");
extern "C" s32 func_00457E60__00203880(s32, s32) __asm__("func_00457E60");
extern "C" M2C_UNK D_006385A0__00203880 __asm__("D_006385A0");
extern "C" M2C_UNK D_0063EC80__00203880 __asm__("D_0063EC80");

extern "C" s32 *func_00203880(void *arg0, s32 arg1) {
    void *temp_17;

    temp_17 = arg0 + 0xE0;
    func_001FD8BC__00203880(arg0, arg1);
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0063EC80__00203880;
    func_00457A7C__00203880((s32) temp_17);
    M2C_FIELD(arg0, s8 *, 0xEC) = 0;
    M2C_FIELD(arg0, s32 *, 0xD8) = 0;
    M2C_FIELD(arg0, s32 *, 0xDC) = 0;
    func_00457E60__00203880((s32) temp_17, (s32) &D_006385A0__00203880);
    return (s32 *) arg0;
}
