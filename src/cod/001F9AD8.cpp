#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001F9AD8", func_001F9AD8);

extern "C" void func_001FA894(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0xEA) = 1;
}

INCLUDE_ASM("asm/nonmatchings/cod/001F9AD8", func_001FA8A0);

/* m2c --context */
extern "C" void func_002B1EF8__001FAA48(void *) __asm__("func_002B1EF8");
extern "C" void func_001FAA48(void *arg0) {
    void *temp_2;

    func_002B1EF8__001FAA48(arg0);
    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(arg0, f32 *, 0xD0) = (f32) M2C_FIELD(arg0, f32 *, 0xD4);
    M2C_FIELD(arg0, s8 *, 0x108) = 0;
    M2C_FIELD(arg0, s8 *, 0x109) = 0;
    M2C_FIELD(temp_2, void (**)(void *), 0x19C)(arg0 + M2C_FIELD(temp_2, s16 *, 0x198));
    M2C_FIELD(arg0, s32 *, 0x104) = 0;
    M2C_FIELD(arg0, f32 *, 0xF0) = 0.5f;
    M2C_FIELD(arg0, f32 *, 0xF4) = 0.5f;
}

INCLUDE_ASM("asm/nonmatchings/cod/001F9AD8", func_001FAAA8);

extern "C" M2C_UNK func_002B399C();

extern "C" void func_001FABFC(void) {
    func_002B399C();
}

extern "C" M2C_UNK func_002B3A00();

extern "C" void func_001FAC18(void *arg0) {
    func_002B3A00();
    M2C_FIELD(arg0, s32 *, 0x104) = 0;
}

/* m2c --context */
extern "C" void func_001395AC__001FAC40(void *, s32) __asm__("func_001395AC");
extern "C" void func_001FAC40(void *arg0) {
    M2C_UNK *temp_2;
    M2C_UNK *temp_3;
    M2C_UNK *var_16;
    M2C_UNK *var_4;

    temp_2 = M2C_FIELD(arg0, M2C_UNK **, 4);
    var_16 = M2C_FIELD(temp_2, M2C_UNK **, 0);
    if (var_16 != temp_2) {
        var_4 = var_16;
        do {
            var_16 = *var_16;
            if (var_4 != NULL) {
                func_001395AC__001FAC40(var_4, 0x10);
            }
            var_4 = var_16;
        } while (var_16 != M2C_FIELD(arg0, M2C_UNK **, 4));
    }
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), M2C_UNK **, 0) = M2C_FIELD(arg0, M2C_UNK **, 4);
    temp_3 = M2C_FIELD(arg0, M2C_UNK **, 4);
    M2C_FIELD(temp_3, M2C_UNK **, 4) = temp_3;
}

/* m2c --context */
extern "C" void func_001395AC__001FACA8(void *, s32) __asm__("func_001395AC");
extern "C" void func_001FACA8(void *arg0) {
    M2C_UNK *temp_2;
    M2C_UNK *temp_3;
    M2C_UNK *var_16;
    M2C_UNK *var_4;

    temp_2 = M2C_FIELD(arg0, M2C_UNK **, 4);
    var_16 = M2C_FIELD(temp_2, M2C_UNK **, 0);
    if (var_16 != temp_2) {
        var_4 = var_16;
        do {
            var_16 = *var_16;
            if (var_4 != NULL) {
                func_001395AC__001FACA8(var_4, 0xC);
            }
            var_4 = var_16;
        } while (var_16 != M2C_FIELD(arg0, M2C_UNK **, 4));
    }
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), M2C_UNK **, 0) = M2C_FIELD(arg0, M2C_UNK **, 4);
    temp_3 = M2C_FIELD(arg0, M2C_UNK **, 4);
    M2C_FIELD(temp_3, M2C_UNK **, 4) = temp_3;
}

/* m2c --context */
extern "C" void func_001395AC__001FAD10(void *, s32) __asm__("func_001395AC");
extern "C" void func_001FAD10(void *arg0) {
    M2C_UNK *temp_2;
    M2C_UNK *temp_3;
    M2C_UNK *var_16;
    M2C_UNK *var_4;

    temp_2 = M2C_FIELD(arg0, M2C_UNK **, 4);
    var_16 = M2C_FIELD(temp_2, M2C_UNK **, 0);
    if (var_16 != temp_2) {
        var_4 = var_16;
        do {
            var_16 = *var_16;
            if (var_4 != NULL) {
                func_001395AC__001FAD10(var_4, 0xC);
            }
            var_4 = var_16;
        } while (var_16 != M2C_FIELD(arg0, M2C_UNK **, 4));
    }
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), M2C_UNK **, 0) = M2C_FIELD(arg0, M2C_UNK **, 4);
    temp_3 = M2C_FIELD(arg0, M2C_UNK **, 4);
    M2C_FIELD(temp_3, M2C_UNK **, 4) = temp_3;
}

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00632F50);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00633110);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_006333E8);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_006336C0);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_006336E0);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_006337E0);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_006338D0);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_006339C0);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00633AE0);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00633DB8);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00634088);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_006340C8);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_006341A8);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00634270);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00634338);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_006344C8);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00634658);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00634720);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_006347E8);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_006348B0);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00634978);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00634A98);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00634BB8);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00634D78);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00634F38);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_006350D8);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00635298);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00635458);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00635618);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_006357B8);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00635958);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00635AF8);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00635C98);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00635E38);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00635FF8);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00636198);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00636358);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_006364F8);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00636698);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00636838);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_006369F8);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00636BB8);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00636D78);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00636F38);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_006370E0);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00637280);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00637420);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_006375D0);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00637770);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00637910);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00637AC0);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00637C60);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00637D58);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00638050);
