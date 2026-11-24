#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001A5E50", func_001A5E50);

INCLUDE_ASM("asm/nonmatchings/cod/001A5E50", func_001A6418);

extern "C" M2C_UNK func_002B399C();
extern "C" s32 func_00410110(s32);
extern "C" M2C_UNK func_00430ACC(s32, s32);
extern "C" s32 D_005E2710;

extern "C" void func_001A6598(s32 arg0) {
    s32 temp_2;

    func_002B399C();
    temp_2 = func_00410110(arg0 + 0x118);
    if (temp_2 != 0) {
        func_00430ACC(D_005E2710 + 0xA8, temp_2);
    }
}

extern "C" M2C_UNK func_002B3A00__001A65DC(void *) __asm__("func_002B3A00");
extern "C" s32 func_0030A308__001A65DC() __asm__("func_0030A308");
extern "C" void *func_004304B0__001A65DC(s32, M2C_UNK, s32) __asm__("func_004304B0");
extern "C" s32 D_005E2710__001A65DC __asm__("D_005E2710");

extern "C" void func_001A65DC(void *arg0) {
    s32 temp_16;

    func_002B3A00__001A65DC(arg0);
    M2C_FIELD(arg0, s32 *, 0xF0) = 0;
    temp_16 = D_005E2710__001A65DC + 0xA8;
    M2C_FIELD(arg0, s32 *, 0x118) = (s32) M2C_FIELD(func_004304B0__001A65DC(temp_16, 0, func_0030A308__001A65DC()), s32 *, 0x38);
}

INCLUDE_ASM("asm/nonmatchings/cod/001A5E50", func_001A6634);

INCLUDE_ASM("asm/nonmatchings/cod/001A5E50", func_001A6690);

INCLUDE_ASM("asm/nonmatchings/cod/001A5E50", func_001A67F8);

INCLUDE_ASM("asm/nonmatchings/cod/001A5E50", func_001A69A0);

INCLUDE_ASM("asm/nonmatchings/cod/001A5E50", func_001A6B08);

INCLUDE_ASM("asm/nonmatchings/cod/001A5E50", func_001A6CB8);

INCLUDE_ASM("asm/nonmatchings/cod/001A5E50", func_001A6E20);

INCLUDE_ASM("asm/nonmatchings/cod/001A5E50", func_001A6FF0);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062C4A8);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062C668);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062C938);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062CC10);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062CEE8);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062D1C0);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062D498);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062D658);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062D720);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062D7F0);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062D908);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062D9D0);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062DB60);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062DC28);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062DCF0);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062DDB8);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062DE80);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062DF48);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062DF68);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062E030);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062E050);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062E088);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062E150);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062E170);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062E1A8);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062E270);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062E350);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062E440);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062E520);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062E8E0);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062E9D0);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062EAC0);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062EBC0);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062ECC8);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062EDD0);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062EED8);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062EFC8);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062F1C8);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062F2C8);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062F3C8);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062F4C8);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062F5C8);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062F6C8);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062F7B8);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062F8B8);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062FAE0);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062FD00);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062FF20);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062FFB0);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_00630290);
