#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0049C3F4", func_0049C3F4);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 * func_0050869C__0049CC8C(s32, s32, s32, s32) __asm__("func_0050869C");
extern "C" M2C_UNK func_004D2E74__0049CC8C(M2C_UNK *, void *, void *) __asm__("func_004D2E74");
extern "C" s32 *D_0060A08C__0049CC8C __asm__("D_0060A08C");
extern "C" s32 D_006110D4__0049CC8C __asm__("D_006110D4");
extern "C" M2C_UNK D_00612050__0049CC8C __asm__("D_00612050");

extern "C" void func_0049CC8C(void *arg0) {
    s64 sp[4];
    void *temp_6;

    temp_6 = M2C_FIELD(arg0, void **, 4);
    M2C_FIELD(arg0, s32 *, 8) = (s32) D_006110D4__0049CC8C;
    D_006110D4__0049CC8C += 1;
    M2C_FIELD(temp_6, M2C_UNK (**)(void *, void *, void *), 0x14)(sp, arg0 + M2C_FIELD(temp_6, s16 *, 0x10), temp_6);
    func_004D2E74__0049CC8C(&D_00612050__0049CC8C, sp, arg0);
    D_0060A08C__0049CC8C = func_0050869C__0049CC8C(0x1101, 0x100, 0x40, 0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0049C3F4", func_0049CC8C);
#endif

extern "C" s32 D_006093D8;

extern "C" void func_0049CD14(s32, void *arg1) {
    M2C_FIELD(arg1, s32 *, 0) = 0;
    M2C_FIELD(arg1, s32 *, 4) = (s32) (D_006093D8 << 0x10);
}

INCLUDE_RODATA("asm/nonmatchings/cod/0049C3F4", D_00672608);

INCLUDE_RODATA("asm/nonmatchings/cod/0049C3F4", D_00672610);
