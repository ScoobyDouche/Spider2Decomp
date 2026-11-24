#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void * func_001C09C8__00202480(void *, s32) __asm__("func_001C09C8");
extern "C" s32 func_00457A7C__00202480(s32) __asm__("func_00457A7C");
extern "C" s32 func_00457E60__00202480(s32, s32) __asm__("func_00457E60");
extern "C" M2C_UNK D_006385A0__00202480 __asm__("D_006385A0");
extern "C" M2C_UNK D_0063EE18__00202480 __asm__("D_0063EE18");

extern "C" s32 *func_00202480(void *arg0, s32 arg1) {
    void *temp_17;

    temp_17 = arg0 + 0x50;
    func_001C09C8__00202480(arg0, arg1);
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0063EE18__00202480;
    func_00457A7C__00202480((s32) temp_17);
    M2C_FIELD(arg0, s8 *, 0x64) = 0;
    M2C_FIELD(arg0, s8 *, 0x65) = 0;
    M2C_FIELD(arg0, s8 *, 0x66) = 0;
    M2C_FIELD(arg0, s8 *, 0x67) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    func_00457E60__00202480((s32) temp_17, (s32) &D_006385A0__00202480);
    M2C_FIELD(arg0, s8 *, 0x64) = 0;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00202480", func_00202480);
#endif
