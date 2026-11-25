#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.99 */
/* m2c --context */
extern "C" void func_00328B3C__0033353C(s32) __asm__("func_00328B3C");
extern "C" void * func_00339238__0033353C(void *, s32, s32) __asm__("func_00339238");
extern "C" void func_003B239C__0033353C(void *) __asm__("func_003B239C");
extern "C" s32 func_00457A7C__0033353C(s32) __asm__("func_00457A7C");
extern "C" s32 D_005E1CB8__0033353C __asm__("D_005E1CB8");
extern "C" M2C_UNK D_00649388__0033353C __asm__("D_00649388");
extern "C" M2C_UNK D_00649D50__0033353C __asm__("D_00649D50");
extern "C" M2C_UNK D_0064ACA0__0033353C __asm__("D_0064ACA0");

extern "C" s32 *func_0033353C(void *arg0, s32 arg1, s32 arg2) {
    void *temp_16;
    void *temp_17;
    void *temp_18;
    void *temp_19;
    void *temp_20;
    void *temp_21;
    void *temp_22;
    void *temp_23;

    temp_16 = arg0 + 0x198;
    func_00339238__0033353C(arg0, arg1, arg2);
    temp_20 = arg0 + 0x1B8;
    M2C_FIELD(arg0, s32 *, 0x144) = 0;
    M2C_FIELD(arg0, s32 *, 0x148) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_0064ACA0__0033353C;
    M2C_FIELD(arg0, s32 *, 0x160) = 0;
    temp_17 = arg0 + 0x200;
    temp_21 = arg0 + 0x220;
    temp_18 = arg0 + 0x268;
    temp_22 = arg0 + 0x288;
    temp_19 = arg0 + 0x2D0;
    temp_23 = arg0 + 0x2F0;
    func_00457A7C__0033353C((s32) (arg0 + 0x188));
    func_003B239C__0033353C(temp_16);
    func_003B239C__0033353C(temp_20);
    M2C_FIELD(arg0, s32 *, 0x1E8) = 0;
    M2C_FIELD(arg0, s32 *, 0x1EC) = 0;
    M2C_FIELD(arg0, s8 *, 0x1FC) = 0;
    M2C_FIELD(temp_16, s32 *, 0x44) = 0;
    M2C_FIELD(temp_16, f32 *, 0x40) = 1.0f;
    M2C_FIELD(temp_16, s32 *, 0x48) = 0;
    func_003B239C__0033353C(temp_20);
    M2C_FIELD(temp_20, s8 *, 0x1F) = 3;
    M2C_FIELD(temp_16, s32 *, 0x4C) = 0;
    func_003B239C__0033353C(temp_16);
    M2C_FIELD(temp_16, s16 *, 0x5C) = 0;
    M2C_FIELD(temp_16, s16 *, 0x5E) = 0;
    M2C_FIELD(temp_16, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x1EC) = 0;
    M2C_FIELD(temp_16, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s8 *, 0x1FC) = 0;
    M2C_FIELD(temp_16, s32 *, 0x60) = 5;
    func_003B239C__0033353C(temp_17);
    func_003B239C__0033353C(temp_21);
    M2C_FIELD(arg0, s32 *, 0x250) = 0;
    M2C_FIELD(arg0, s32 *, 0x254) = 0;
    M2C_FIELD(arg0, s8 *, 0x264) = 0;
    M2C_FIELD(temp_17, s32 *, 0x44) = 0;
    M2C_FIELD(temp_17, f32 *, 0x40) = 1.0f;
    M2C_FIELD(temp_17, s32 *, 0x48) = 0;
    func_003B239C__0033353C(temp_21);
    M2C_FIELD(temp_21, s8 *, 0x1F) = 3;
    M2C_FIELD(temp_17, s32 *, 0x4C) = 0;
    func_003B239C__0033353C(temp_17);
    M2C_FIELD(temp_17, s16 *, 0x5C) = 0;
    M2C_FIELD(temp_17, s16 *, 0x5E) = 0;
    M2C_FIELD(temp_17, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x254) = 0;
    M2C_FIELD(temp_17, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s8 *, 0x264) = 0;
    M2C_FIELD(temp_17, s32 *, 0x60) = 5;
    func_003B239C__0033353C(temp_18);
    func_003B239C__0033353C(temp_22);
    M2C_FIELD(arg0, s32 *, 0x2B8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BC) = 0;
    M2C_FIELD(arg0, s8 *, 0x2CC) = 0;
    M2C_FIELD(temp_18, s32 *, 0x44) = 0;
    M2C_FIELD(temp_18, f32 *, 0x40) = 1.0f;
    M2C_FIELD(temp_18, s32 *, 0x48) = 0;
    func_003B239C__0033353C(temp_22);
    M2C_FIELD(temp_22, s8 *, 0x1F) = 3;
    M2C_FIELD(temp_18, s32 *, 0x4C) = 0;
    func_003B239C__0033353C(temp_18);
    M2C_FIELD(temp_18, s16 *, 0x5C) = 0;
    M2C_FIELD(temp_18, s16 *, 0x5E) = 0;
    M2C_FIELD(temp_18, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BC) = 0;
    M2C_FIELD(temp_18, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s8 *, 0x2CC) = 0;
    M2C_FIELD(temp_18, s32 *, 0x60) = 5;
    func_003B239C__0033353C(temp_19);
    func_003B239C__0033353C(temp_23);
    M2C_FIELD(arg0, s32 *, 0x320) = 0;
    M2C_FIELD(arg0, s32 *, 0x324) = 0;
    M2C_FIELD(arg0, s8 *, 0x334) = 0;
    M2C_FIELD(temp_19, f32 *, 0x40) = 1.0f;
    M2C_FIELD(temp_19, s32 *, 0x44) = 0;
    M2C_FIELD(temp_19, s32 *, 0x48) = 0;
    func_003B239C__0033353C(temp_23);
    M2C_FIELD(temp_23, s8 *, 0x1F) = 3;
    M2C_FIELD(temp_19, s32 *, 0x4C) = 0;
    func_003B239C__0033353C(temp_19);
    M2C_FIELD(temp_19, s16 *, 0x5C) = 0;
    M2C_FIELD(temp_19, s16 *, 0x5E) = 0;
    M2C_FIELD(temp_19, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x324) = 0;
    M2C_FIELD(temp_19, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s8 *, 0x334) = 0;
    M2C_FIELD(temp_19, s32 *, 0x60) = 5;
    M2C_FIELD(arg0, s8 *, 0x370) = 0;
    M2C_FIELD(arg0, s8 *, 0x371) = 0;
    M2C_FIELD(arg0, s32 *, 0x344) = 0;
    M2C_FIELD(arg0, s32 *, 0x354) = 0;
    if (D_005E1CB8__0033353C != 0) {
        M2C_FIELD(arg0, s8 *, 0x3A4) = 0;
    } else {
        func_00328B3C__0033353C((s32) &D_00649388__0033353C);
        M2C_FIELD(arg0, s8 *, 0x3A4) = 0;
    }
    M2C_FIELD(arg0, s8 *, 0x3A5) = 0;
    M2C_FIELD(arg0, s32 *, 0x378) = 0;
    M2C_FIELD(arg0, s32 *, 0x388) = 0;
    if (D_005E1CB8__0033353C == 0) {
        func_00328B3C__0033353C((s32) &D_00649388__0033353C);
    }
    M2C_FIELD(arg0, s8 *, 0x3B0) = 0;
    M2C_FIELD(arg0, s8 *, 0x3B1) = 0;
    M2C_FIELD(arg0, s8 *, 0x3B2) = 0;
    if (D_005E1CB8__0033353C == 0) {
        func_00328B3C__0033353C((s32) &D_00649D50__0033353C);
    }
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0033353C", func_0033353C);
#endif
