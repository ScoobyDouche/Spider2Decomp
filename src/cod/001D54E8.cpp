#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" void func_001C87AC__001D54E8(void *) __asm__("func_001C87AC");
extern "C" void func_001D570C__001D54E8(void *) __asm__("func_001D570C");
extern "C" void func_003B239C__001D54E8(s32) __asm__("func_003B239C");
extern "C" void func_003B2608__001D54E8(s32, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" s32 D_005E1CB8__001D54E8 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_006307B8__001D54E8 __asm__("D_006307B8");
extern "C" M2C_UNK D_00636D78__001D54E8 __asm__("D_00636D78");

extern "C" void *func_001D54E8(void *arg0) {
    s32 temp_17;
    void *temp_18;
    void *temp_19;

    temp_17 = arg0 + 0x58;
    temp_18 = arg0 + 0x94;
    temp_19 = arg0 + 0x9C;
    func_001C87AC__001D54E8(arg0);
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00636D78__001D54E8;
    func_003B239C__001D54E8(temp_17);
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    M2C_FIELD(arg0, M2C_UNK32 *, 0x7C) = 0;
    M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    M2C_FIELD(temp_18, M2C_UNK32 *, 4) = 0;
    M2C_FIELD(arg0, M2C_UNK32 *, 0x94) = 0;
    M2C_FIELD(temp_19, M2C_UNK32 *, 4) = 0;
    M2C_FIELD(arg0, s8 *, 0xA8) = 0;
    M2C_FIELD(arg0, s8 *, 0xA9) = 0;
    M2C_FIELD(arg0, s8 *, 0xAA) = 0;
    M2C_FIELD(arg0, s8 *, 0xAB) = 0;
    M2C_FIELD(arg0, s8 *, 0xAC) = 0;
    M2C_FIELD(arg0, s8 *, 0xAD) = 0;
    M2C_FIELD(arg0, s8 *, 0xAE) = 0;
    M2C_FIELD(arg0, s8 *, 0xAF) = 0;
    M2C_FIELD(arg0, s8 *, 0xB0) = 0;
    M2C_FIELD(arg0, s8 *, 0xB1) = 0;
    M2C_FIELD(arg0, s8 *, 0xB2) = 0;
    M2C_FIELD(arg0, M2C_UNK32 *, 0x9C) = 0;
    if (D_005E1CB8__001D54E8 == 0) {
        func_003B2608__001D54E8(temp_17, &D_006307B8__001D54E8, 1);
        M2C_FIELD(arg0, s8 *, 0xAA) = 0;
        M2C_FIELD(arg0, s8 *, 0xB0) = 0;
        M2C_FIELD(arg0, s8 *, 0xB1) = 0;
        M2C_FIELD(arg0, M2C_UNK32 *, 0x7C) = 0x41200000;
        M2C_FIELD(arg0, f32 *, 0x88) = 10.0f;
        M2C_FIELD(arg0, f32 *, 0x80) = 6.0f;
        M2C_FIELD(arg0, f32 *, 0x84) = 3.0f;
        M2C_FIELD(arg0, f32 *, 0x90) = 4.0f;
        M2C_FIELD(arg0, M2C_UNK32 *, 0x94) = 0x3F800000;
        M2C_FIELD(temp_18, M2C_UNK32 *, 4) = 0x3F000000;
        M2C_FIELD(arg0, M2C_UNK32 *, 0x9C) = 0x3E4CCCCD;
        M2C_FIELD(temp_19, M2C_UNK32 *, 4) = 0x3DCCCCCD;
        func_001D570C__001D54E8(arg0);
    }
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001D54E8", func_001D54E8);
#endif

extern "C" M2C_UNK func_001C8888__001D564C(void *) __asm__("func_001C8888");
extern "C" M2C_UNK D_00636D78__001D564C __asm__("D_00636D78");

extern "C" void func_001D564C(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00636D78__001D564C;
    func_001C8888__001D564C(arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/001D54E8", func_001D5674);
