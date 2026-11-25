#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001B16FC", func_001B16FC);

extern "C" void func_001B1E90(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" M2C_UNK func_00146B94__001B1E98(s32, void *) __asm__("func_00146B94");
extern "C" void *func_00156960__001B1E98(s32, s32) __asm__("func_00156960");
extern "C" M2C_UNK func_00156A6C__001B1E98(void *, s32, s32, s32, f32) __asm__("func_00156A6C");
extern "C" s32 func_003C7EA0__001B1E98(M2C_UNK) __asm__("func_003C7EA0");

extern "C" void *func_001B1E98(void *arg0, s32 arg1, s32 arg2, f32 fparg0) {
    s32 temp_17;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;

    temp_17 = M2C_FIELD(arg0, s32 *, 0);
    temp_2 = func_00156960__001B1E98(func_003C7EA0__001B1E98(0x60), temp_17);
    temp_2_2 = M2C_FIELD(temp_2, void **, 0x10);
    M2C_FIELD(temp_2_2, void (**)(void *, s32), 0x94)(temp_2 + M2C_FIELD(temp_2_2, s16 *, 0x90), temp_17);
    temp_2_3 = M2C_FIELD(temp_2, void **, 0x10);
    M2C_FIELD(temp_2_3, void (**)(void *), 0x9C)(temp_2 + M2C_FIELD(temp_2_3, s16 *, 0x98));
    func_00156A6C__001B1E98(temp_2, arg1, arg2, M2C_FIELD(arg0, s8 *, 0x26) != 0, fparg0);
    func_00146B94__001B1E98(M2C_FIELD(arg0, s32 *, 0), temp_2);
    return temp_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001B16FC", func_001B1E98);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" M2C_UNK func_00146B94__001B1F60(s32, void *) __asm__("func_00146B94");
extern "C" void *func_00156960__001B1F60(s32, s32) __asm__("func_00156960");
extern "C" M2C_UNK func_00156B20__001B1F60(void *, s32, s32, s32, f32) __asm__("func_00156B20");
extern "C" s32 func_003C7EA0__001B1F60(M2C_UNK) __asm__("func_003C7EA0");

extern "C" void *func_001B1F60(void *arg0, s32 arg1, s32 arg2, f32 fparg0) {
    s32 temp_17;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;

    temp_17 = M2C_FIELD(arg0, s32 *, 0);
    temp_2 = func_00156960__001B1F60(func_003C7EA0__001B1F60(0x60), temp_17);
    temp_2_2 = M2C_FIELD(temp_2, void **, 0x10);
    M2C_FIELD(temp_2_2, void (**)(void *, s32), 0x94)(temp_2 + M2C_FIELD(temp_2_2, s16 *, 0x90), temp_17);
    temp_2_3 = M2C_FIELD(temp_2, void **, 0x10);
    M2C_FIELD(temp_2_3, void (**)(void *), 0x9C)(temp_2 + M2C_FIELD(temp_2_3, s16 *, 0x98));
    func_00156B20__001B1F60(temp_2, arg1, arg2, M2C_FIELD(arg0, s8 *, 0x26) != 0, fparg0);
    func_00146B94__001B1F60(M2C_FIELD(arg0, s32 *, 0), temp_2);
    return temp_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001B16FC", func_001B1F60);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/001B16FC", func_001B2028);

INCLUDE_RODATA("asm/nonmatchings/cod/001B16FC", D_00630F30);

INCLUDE_RODATA("asm/nonmatchings/cod/001B16FC", D_00630F38);

INCLUDE_RODATA("asm/nonmatchings/cod/001B16FC", D_00630F48);

INCLUDE_RODATA("asm/nonmatchings/cod/001B16FC", D_00630F58);

INCLUDE_RODATA("asm/nonmatchings/cod/001B16FC", D_00630F68);

INCLUDE_RODATA("asm/nonmatchings/cod/001B16FC", D_00630F78);
