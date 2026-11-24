#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_003B239C__0011C2F0(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__0011C2F0(void *, s32, s32) __asm__("func_003B2608");
extern "C" void *func_003C7EA0__0011C2F0(M2C_UNK) __asm__("func_003C7EA0");
extern "C" M2C_UNK D_006259C8__0011C2F0 __asm__("D_006259C8");

extern "C" void func_0011C2F0(void *arg0) {
    void *temp_2;

    if (M2C_FIELD(arg0, void **, 0x29C) == NULL) {
        temp_2 = func_003C7EA0__0011C2F0(0x38);
        func_003B2608__0011C2F0(temp_2, (s32) &D_006259C8__0011C2F0, 0x2F);
        M2C_FIELD(temp_2, s8 *, 0x2C) = 0;
        M2C_FIELD(temp_2, s8 *, 0x2D) = 0;
        M2C_FIELD(temp_2, s8 *, 0x2E) = 0;
        M2C_FIELD(temp_2, s8 *, 0x2F) = 0;
        M2C_FIELD(temp_2, s8 *, 0x30) = 0;
        M2C_FIELD(temp_2, s32 *, 0x20) = 0;
        M2C_FIELD(temp_2, s32 *, 0x24) = 0;
        func_003B239C__0011C2F0(temp_2);
        M2C_FIELD(arg0, void **, 0x29C) = temp_2;
        M2C_FIELD(temp_2, s32 *, 0x28) = 0;
        M2C_FIELD(temp_2, s8 *, 0x30) = 1;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0011C2F0", func_0011C2F0);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0011C2F0", func_0011C378);

INCLUDE_ASM("asm/nonmatchings/cod/0011C2F0", func_0011CEB8);

INCLUDE_ASM("asm/nonmatchings/cod/0011C2F0", func_0011D260);
