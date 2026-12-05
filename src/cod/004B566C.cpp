#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/004B566C", func_004B566C);

INCLUDE_ASM("asm/nonmatchings/cod/004B566C", func_004B5710);

extern "C" M2C_UNK func_004D3514(void *);

extern "C" void func_004B584C(void *arg0) {
    func_004D3514(M2C_FIELD(arg0, void **, 0xC));
    func_004D3514(arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/004B566C", func_004B587C);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void *func_003C7EA0__004B5978(M2C_UNK) __asm__("func_003C7EA0");
extern "C" M2C_UNK D_00673220__004B5978 __asm__("D_00673220");
extern "C" M2C_UNK D_00673280__004B5978 __asm__("D_00673280");

extern "C" void func_004B5978(void *arg0) {
    void *temp_2;

    temp_2 = func_003C7EA0__004B5978(0x24);
    M2C_FIELD(temp_2, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(temp_2, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(temp_2, M2C_UNK **, 0) = &D_00673280__004B5978;
    M2C_UCOPY(temp_2, 0xC, arg0, 0xC, 16);
    M2C_FIELD(temp_2, s32 *, 0x1C) = (s32) M2C_FIELD(arg0, s32 *, 0x1C);
    M2C_FIELD(temp_2, s32 *, 0x20) = (s32) M2C_FIELD(arg0, s32 *, 0x20);
    M2C_FIELD(temp_2, M2C_UNK **, 0) = &D_00673220__004B5978;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004B566C", func_004B5978);
#endif

extern "C" s32 func_004B5A00(void *arg0) {
    s32 var_5;

    var_5 = 0;
    if ((u32) M2C_FIELD(arg0, u32 *, 0x20) < (u32) M2C_FIELD(arg0, u32 *, 0xC)) {
        var_5 = (u32) M2C_FIELD(arg0, u32 *, 8) < (u32) M2C_FIELD(M2C_FIELD(arg0, void **, 4), u32 *, 8);
    }
    return var_5;
}

INCLUDE_ASM("asm/nonmatchings/cod/004B566C", func_004B5A2C);

extern "C" void func_004B5B40(void) {
}

extern "C" void func_004B5B48(void) {
}

extern "C" void func_004B5B50(void) {
}

extern "C" void func_004B5B58(void) {
}

extern "C" void func_004B5B60(void) {
}

extern "C" void func_004B5B68(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/004B566C", func_004B5B70);
