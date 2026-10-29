#include "common.h"
#include "m2c_macros.h"

extern "C" char D_0067A418;

extern "C" void* func_005155DC(void) {
    return &D_0067A418;
}

INCLUDE_ASM("asm/nonmatchings/cod/005155DC", func_005155E8);

INCLUDE_ASM("asm/nonmatchings/cod/005155DC", func_005156EC);

INCLUDE_ASM("asm/nonmatchings/cod/005155DC", func_0051591C);

extern "C" void *func_004D34D4__00515AA8(M2C_UNK, M2C_UNK, M2C_UNK) __asm__("func_004D34D4");
extern "C" M2C_UNK D_0067A518__00515AA8 __asm__("D_0067A518");

extern "C" void *func_00515AA8(s32 arg0) {
    void *temp_2;
    void *temp_16;
    void *temp_2_2;
    void *temp_4;

    temp_2 = func_004D34D4__00515AA8(0xC, 4, 0);
    temp_16 = arg0 + 4;
    M2C_SFIELD(temp_2, void **, 4) = temp_16;
    M2C_SFIELD(temp_2, M2C_UNK **, 0) = &D_0067A518__00515AA8;
    temp_2_2 = M2C_SFIELD(temp_16, void **, 8);
    temp_4 = temp_2 + 4;
    if (temp_2_2 != NULL) {
        M2C_SFIELD(temp_4, s32 *, 4) = (s32) M2C_SFIELD(temp_2_2, s32 *, 4);
    } else {
        M2C_SFIELD(temp_4, s32 *, 4) = 0;
    }
    return temp_2;
}

extern "C" M2C_UNK func_00516FA4();

extern "C" void func_00515B10(void) {
    func_00516FA4();
}

INCLUDE_ASM("asm/nonmatchings/cod/005155DC", func_00515B2C);

extern "C" M2C_UNK func_00516E90();

extern "C" void func_00515C88(void) {
    func_00516E90();
}

INCLUDE_ASM("asm/nonmatchings/cod/005155DC", func_00515CA4);

INCLUDE_ASM("asm/nonmatchings/cod/005155DC", func_00515DB0);

INCLUDE_ASM("asm/nonmatchings/cod/005155DC", func_00515FEC);

INCLUDE_RODATA("asm/nonmatchings/cod/005155DC", D_0067A518);

INCLUDE_RODATA("asm/nonmatchings/cod/005155DC", D_0067A550);

INCLUDE_RODATA("asm/nonmatchings/cod/005155DC", D_0067A600);
