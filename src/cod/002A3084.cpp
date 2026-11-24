#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_003FCC74__002A3084(void *) __asm__("func_003FCC74");
extern "C" s32 * func_003FD024__002A3084(void *) __asm__("func_003FD024");
extern "C" void *func_003C7EA0__002A3084(M2C_UNK) __asm__("func_003C7EA0");
extern "C" M2C_UNK D_00683090__002A3084 __asm__("D_00683090");
extern "C" M2C_UNK D_006830A0__002A3084 __asm__("D_006830A0");

extern "C" void func_002A3084(void *arg0) {
    void *temp_2;
    void *temp_2_2;
    void *temp_4;
    void *temp_5;
    void *temp_6;
    void *temp_7;
    void *temp_8;

    temp_8 = arg0 + 0x1F64;
    temp_4 = arg0 + 0x1F88;
    M2C_FIELD(arg0, s32 *, 0x1EBC) = 0;
    M2C_FIELD(arg0, f32 *, 0x1A54) = 1.0f;
    M2C_FIELD(arg0, void **, 0x1754) = arg0;
    temp_5 = arg0 + 0x1F7C;
    M2C_FIELD(arg0, void **, 0x16FC) = arg0;
    temp_6 = arg0 + 0x1F94;
    M2C_FIELD(arg0, void **, 0x1704) = arg0;
    temp_7 = arg0 + 0x1FA0;
    M2C_FIELD(arg0, void **, 0x1720) = arg0;
    M2C_FIELD(arg0, void **, 0x172C) = arg0;
    M2C_FIELD(arg0, void **, 0x1760) = arg0;
    M2C_FIELD(arg0, void **, 0x1778) = arg0;
    M2C_FIELD(arg0, void **, 0x1798) = arg0;
    M2C_FIELD(arg0, void **, 0x17AC) = arg0;
    M2C_FIELD(arg0, void **, 0x17C4) = arg0;
    M2C_FIELD(arg0, void **, 0x17D0) = arg0;
    M2C_FIELD(arg0, void **, 0x17E8) = arg0;
    M2C_FIELD(arg0, void **, 0x1804) = arg0;
    M2C_FIELD(arg0, void **, 0x1818) = arg0;
    M2C_FIELD(arg0, void **, 0x1844) = arg0;
    M2C_FIELD(arg0, s8 *, 0x1F33) = 0;
    M2C_FIELD(arg0, s8 *, 0x1F34) = 0;
    M2C_FIELD(arg0, s32 *, 0x1A68) = 0;
    M2C_FIELD(arg0, s32 *, 0x1CF4) = 0;
    M2C_FIELD(arg0, s32 *, 0x1CF8) = 0;
    M2C_FIELD(arg0, s8 *, 0x1FC4) = 0;
    M2C_FIELD(arg0, s8 *, 0x1FC5) = 0;
    M2C_FIELD(temp_8, s32 *, 0x58) = 0;
    M2C_FIELD(temp_8, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x1FB0) = 0;
    M2C_FIELD(arg0, f32 *, 0x1F88) = (f32) M2C_FIELD(&D_00683090__002A3084, f32 *, 0);
    M2C_FIELD(temp_4, f32 *, 4) = (f32) M2C_FIELD(&D_00683090__002A3084, f32 *, 4);
    M2C_FIELD(temp_4, f32 *, 8) = (f32) M2C_FIELD(&D_00683090__002A3084, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x1F7C) = (f32) M2C_FIELD(&D_006830A0__002A3084, f32 *, 0);
    M2C_FIELD(temp_5, f32 *, 4) = (f32) M2C_FIELD(&D_006830A0__002A3084, f32 *, 4);
    M2C_FIELD(temp_5, f32 *, 8) = (f32) M2C_FIELD(&D_006830A0__002A3084, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x1F94) = (f32) M2C_FIELD(&D_006830A0__002A3084, f32 *, 0);
    M2C_FIELD(temp_6, f32 *, 4) = (f32) M2C_FIELD(&D_006830A0__002A3084, f32 *, 4);
    M2C_FIELD(temp_6, f32 *, 8) = (f32) M2C_FIELD(&D_006830A0__002A3084, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x1FA0) = (f32) M2C_FIELD(&D_00683090__002A3084, f32 *, 0);
    M2C_FIELD(temp_7, f32 *, 4) = (f32) M2C_FIELD(&D_00683090__002A3084, f32 *, 4);
    M2C_FIELD(temp_7, f32 *, 8) = (f32) M2C_FIELD(&D_00683090__002A3084, f32 *, 8);
    M2C_FIELD(temp_8, s32 *, 0x48) = 0;
    M2C_FIELD(temp_8, s32 *, 0x50) = 0;
    if (M2C_FIELD(arg0, s8 *, 0x1FC6) != 0) {
        func_003FCC74__002A3084(temp_8);
    }
    M2C_FIELD(arg0, s8 *, 0x1FD8) = 0;
    temp_2 = arg0 + 0x1F4C;
    M2C_FIELD(arg0, s8 *, 0x1FDA) = 0;
    M2C_FIELD(arg0, s8 *, 0x1FD9) = 0;
    M2C_FIELD(arg0, f32 *, 0x1F4C) = (f32) M2C_FIELD(&D_006830A0__002A3084, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(&D_006830A0__002A3084, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(&D_006830A0__002A3084, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x1C88) = 30.0f;
    M2C_FIELD(arg0, s32 *, 0x1F48) = 0;
    M2C_FIELD(arg0, s8 *, 0x1F31) = 0;
    M2C_FIELD(arg0, s8 *, 0x1F32) = 0;
    M2C_FIELD(arg0, s32 *, 0x1F44) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C8C) = 0;
    temp_2_2 = func_003C7EA0__002A3084(0x30C);
    func_003FD024__002A3084(temp_2_2);
    func_003FD024__002A3084(temp_2_2 + 0x104);
    func_003FD024__002A3084(temp_2_2 + 0x208);
    M2C_FIELD(arg0, void **, 0x1F38) = temp_2_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002A3084", func_002A3084);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/002A3084", func_002A3240);

INCLUDE_ASM("asm/nonmatchings/cod/002A3084", func_002A3388);

INCLUDE_RODATA("asm/nonmatchings/cod/002A3084", D_006432B8);

INCLUDE_RODATA("asm/nonmatchings/cod/002A3084", D_00643330);
