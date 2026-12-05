#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_00159608__001BED9C(s32, s32) __asm__("func_00159608");
extern "C" void func_003B239C__001BED9C(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__001BED9C(void *, void *) __asm__("func_003B23C4");
extern "C" void func_003B2608__001BED9C(void *, s32, s32) __asm__("func_003B2608");
extern "C" M2C_UNK D_0062F6C8__001BED9C __asm__("D_0062F6C8");
extern "C" M2C_UNK D_00630D78__001BED9C __asm__("D_00630D78");
extern "C" M2C_UNK D_006311E0__001BED9C __asm__("D_006311E0");
extern "C" M2C_UNK D_006337E0__001BED9C __asm__("D_006337E0");

extern "C" s32 *func_001BED9C(void *arg0, s32 arg1) {
    M2C_UNK sp30;
    void *temp_18;
    void *temp_3;

    func_00159608__001BED9C((s32) arg0, 0);
    temp_18 = arg0 + 0x18;
    M2C_FIELD(arg0, s32 *, 0x14) = arg1;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062F6C8__001BED9C;
    func_003B239C__001BED9C(temp_18);
    func_003B2608__001BED9C(temp_18, (s32) &D_00630D78__001BED9C, 0x2F);
    M2C_FIELD(arg0, s8 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    temp_3 = arg0 + 0x48;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_006337E0__001BED9C;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(temp_3, s32 *, 4) = 0;
    M2C_FIELD(arg0, s8 *, 0x84) = 0;
    M2C_FIELD(arg0, s8 *, 0x85) = 0;
    M2C_FIELD(arg0, s8 *, 0x86) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    M2C_FIELD(temp_3, s32 *, 0x38) = 3;
    M2C_FIELD(temp_3, s32 *, 0x30) = 5;
    M2C_FIELD(arg0, s8 *, 0x86) = 1;
    M2C_FIELD(arg0, s8 *, 0x84) = 1;
    M2C_FIELD(arg0, s8 *, 0x85) = 1;
    func_003B239C__001BED9C(&sp30);
    func_003B2608__001BED9C(&sp30, (s32) &D_006311E0__001BED9C, 0x2F);
    if (&sp30 != temp_18) {
        func_003B23C4__001BED9C(temp_18, &sp30);
    }
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001BED9C", func_001BED9C);
#endif

extern "C" void func_001BEEB4(void *arg0, void *arg1, void *arg2, f32 fparg0) {
    void *temp_2;
    void *temp_3;

    temp_2 = arg0 + 0xA4;
    temp_3 = arg0 + 0x98;
    M2C_FIELD(arg0, f32 *, 0xA4) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x98) = (f32) M2C_FIELD(arg2, f32 *, 0);
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(arg2, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(arg2, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0xB0) = fparg0;
}
