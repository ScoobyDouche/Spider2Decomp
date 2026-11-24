#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0014BD7C__0014C1E8(void *, void *, s32, s32, f32) __asm__("func_0014BD7C");
extern "C" void func_003B239C__0014C1E8(void *) __asm__("func_003B239C");
extern "C" void func_003B2514__0014C1E8(void *, s32) __asm__("func_003B2514");
extern "C" void func_003FCC74__0014C1E8(void *) __asm__("func_003FCC74");
extern "C" M2C_UNK D_00629AE8__0014C1E8 __asm__("D_00629AE8");
extern "C" M2C_UNK D_00629AF0__0014C1E8 __asm__("D_00629AF0");
extern "C" M2C_UNK D_00629AF8__0014C1E8 __asm__("D_00629AF8");
extern "C" M2C_UNK D_00629B00__0014C1E8 __asm__("D_00629B00");
extern "C" M2C_UNK D_00629B08__0014C1E8 __asm__("D_00629B08");
extern "C" M2C_UNK D_006817B8__0014C1E8 __asm__("D_006817B8");
extern "C" M2C_UNK D_006817C8__0014C1E8 __asm__("D_006817C8");

extern "C" void func_0014C1E8(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, f32 fparg0, f32 fparg1) {
    void *temp_10;
    void *temp_6;
    void *temp_7;
    void *temp_8;
    void *temp_9;

    func_0014BD7C__0014C1E8(arg0, (void *) arg1, arg2, arg3, fparg1);
    M2C_FIELD(arg0, f32 *, 0x1C4) = fparg0;
    M2C_FIELD(arg0, s32 *, 0x1CC) = 0;
    func_003B2514__0014C1E8(arg0 + 0x80, (s32) &D_00629AE8__0014C1E8);
    func_003B2514__0014C1E8(arg0 + 0xA0, (s32) &D_00629AF0__0014C1E8);
    func_003B2514__0014C1E8(arg0 + 0xC0, (s32) &D_00629AF8__0014C1E8);
    func_003B239C__0014C1E8(arg0 + 0xE0);
    func_003B2514__0014C1E8(arg0 + 0x100, (s32) &D_00629B00__0014C1E8);
    func_003B2514__0014C1E8(arg0 + 0x120, (s32) &D_00629B08__0014C1E8);
    if (arg4 != 0) {
        M2C_FIELD(arg0, s8 *, 0x1D0) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x1D0) = 0;
    }
    if (arg5 != 0) {
        M2C_FIELD(arg0, s8 *, 0x1D3) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x1D3) = 0;
    }
    if (arg6 != 0) {
        M2C_FIELD(arg0, s8 *, 0x1D4) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x1D4) = 0;
    }
    M2C_FIELD(arg0, s8 *, 0x1C0) = 0;
    temp_10 = arg0 + 0x160;
    M2C_FIELD(arg0, s8 *, 0x1C1) = 0;
    temp_6 = arg0 + 0x184;
    M2C_FIELD(temp_10, s32 *, 0x58) = 0;
    M2C_FIELD(temp_10, s32 *, 0x5C) = 0;
    temp_7 = arg0 + 0x178;
    temp_8 = arg0 + 0x190;
    M2C_FIELD(arg0, s32 *, 0x1AC) = 0;
    temp_9 = arg0 + 0x19C;
    M2C_FIELD(arg0, f32 *, 0x184) = (f32) M2C_FIELD(&D_006817B8__0014C1E8, f32 *, 0);
    M2C_FIELD(temp_6, f32 *, 4) = (f32) M2C_FIELD(&D_006817B8__0014C1E8, f32 *, 4);
    M2C_FIELD(temp_6, f32 *, 8) = (f32) M2C_FIELD(&D_006817B8__0014C1E8, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x178) = (f32) M2C_FIELD(&D_006817C8__0014C1E8, f32 *, 0);
    M2C_FIELD(temp_7, f32 *, 4) = (f32) M2C_FIELD(&D_006817C8__0014C1E8, f32 *, 4);
    M2C_FIELD(temp_7, f32 *, 8) = (f32) M2C_FIELD(&D_006817C8__0014C1E8, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x190) = (f32) M2C_FIELD(&D_006817C8__0014C1E8, f32 *, 0);
    M2C_FIELD(temp_8, f32 *, 4) = (f32) M2C_FIELD(&D_006817C8__0014C1E8, f32 *, 4);
    M2C_FIELD(temp_8, f32 *, 8) = (f32) M2C_FIELD(&D_006817C8__0014C1E8, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x19C) = (f32) M2C_FIELD(&D_006817B8__0014C1E8, f32 *, 0);
    M2C_FIELD(temp_9, f32 *, 4) = (f32) M2C_FIELD(&D_006817B8__0014C1E8, f32 *, 4);
    M2C_FIELD(temp_9, f32 *, 8) = (f32) M2C_FIELD(&D_006817B8__0014C1E8, f32 *, 8);
    M2C_FIELD(temp_10, s32 *, 0x48) = 0;
    M2C_FIELD(temp_10, s32 *, 0x50) = 0;
    if (M2C_FIELD(arg0, s8 *, 0x1C2) != 0) {
        func_003FCC74__0014C1E8(temp_10);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0014C1E8", func_0014C1E8);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0014C1E8", func_0014C390);

INCLUDE_ASM("asm/nonmatchings/cod/0014C1E8", func_0014C4E8);

INCLUDE_RODATA("asm/nonmatchings/cod/0014C1E8", D_00629B28);

INCLUDE_RODATA("asm/nonmatchings/cod/0014C1E8", D_00629B38);

INCLUDE_RODATA("asm/nonmatchings/cod/0014C1E8", D_00629B40);

INCLUDE_RODATA("asm/nonmatchings/cod/0014C1E8", D_00629B48);

INCLUDE_RODATA("asm/nonmatchings/cod/0014C1E8", D_00629B58);

INCLUDE_RODATA("asm/nonmatchings/cod/0014C1E8", D_00629B68);

INCLUDE_RODATA("asm/nonmatchings/cod/0014C1E8", D_00629B78);

INCLUDE_RODATA("asm/nonmatchings/cod/0014C1E8", D_00629B80);

INCLUDE_RODATA("asm/nonmatchings/cod/0014C1E8", D_00629B88);

INCLUDE_RODATA("asm/nonmatchings/cod/0014C1E8", D_00629B98);

INCLUDE_RODATA("asm/nonmatchings/cod/0014C1E8", D_00629BA8);
