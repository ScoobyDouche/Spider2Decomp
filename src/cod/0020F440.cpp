#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0020F440", func_0020F440);

/* m2c --context */
extern "C" s32 * func_001C0B54__0020FFC8(void *, s32) __asm__("func_001C0B54");
extern "C" M2C_UNK D_0063E890__0020FFC8 __asm__("D_0063E890");

extern "C" s32 *func_0020FFC8(void *arg0, s32 arg1) {
    func_001C0B54__0020FFC8(arg0, arg1);
    M2C_FIELD(arg0, s8 *, 0x7C) = 0;
    M2C_FIELD(arg0, s8 *, 0x7D) = 0;
    M2C_FIELD(arg0, s8 *, 0x7E) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0063E890__0020FFC8;
    M2C_FIELD(arg0, s8 *, 0x7F) = 0;
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    return (s32 *) arg0;
}
