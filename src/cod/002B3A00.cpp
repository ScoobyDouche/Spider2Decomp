#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/002B3A00", func_002B3A00);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" void func_001CF060__002B3C2C(void *) __asm__("func_001CF060");
extern "C" void func_003B23C4__002B3C2C(s32, M2C_UNK *) __asm__("func_003B23C4");
extern "C" void func_003B2608__002B3C2C(s32, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" s32 D_005E1CB8__002B3C2C __asm__("D_005E1CB8");
extern "C" M2C_UNK D_006438D8__002B3C2C __asm__("D_006438D8");
extern "C" M2C_UNK D_00647100__002B3C2C __asm__("D_00647100");
extern "C" M2C_UNK D_00684030__002B3C2C __asm__("D_00684030");

extern "C" void *func_002B3C2C(void *arg0) {
    s32 temp_17;

    temp_17 = arg0 + 0xC8;
    func_001CF060__002B3C2C(arg0);
    M2C_SFIELD(arg0, s32 *, 0xC0) = 0;
    M2C_SFIELD(arg0, M2C_UNK **, 0x10) = &D_00647100__002B3C2C;
    func_003B2608__002B3C2C(temp_17, &D_006438D8__002B3C2C, 0x2C);
    M2C_SFIELD(arg0, s8 *, 0x114) = 0;
    M2C_SFIELD(arg0, s8 *, 0x115) = 0;
    M2C_SFIELD(arg0, s8 *, 0x116) = 0;
    M2C_SFIELD(arg0, s8 *, 0x117) = 0;
    M2C_SFIELD(arg0, s8 *, 0x118) = 0;
    M2C_SFIELD(arg0, s8 *, 0x119) = 0;
    M2C_SFIELD(arg0, s8 *, 0x11A) = 0;
    M2C_SFIELD(arg0, s8 *, 0x11B) = 0;
    M2C_SFIELD(arg0, s8 *, 0x11C) = 0;
    M2C_SFIELD(arg0, s8 *, 0x11D) = 0;
    M2C_SFIELD(arg0, s32 *, 0x110) = 0;
    M2C_SFIELD(arg0, s32 *, 0x120) = 0;
    if (D_005E1CB8__002B3C2C == 0) {
        M2C_SFIELD(arg0, s32 *, 0xF4) = 0;
        M2C_SFIELD(arg0, s8 *, 0x114) = 0;
        M2C_SFIELD(arg0, s8 *, 0x115) = 0;
        M2C_SFIELD(arg0, s8 *, 0x116) = 0;
        if ((s32) (temp_17) != (s32) (&D_00684030__002B3C2C)) {
            func_003B23C4__002B3C2C(temp_17, &D_00684030__002B3C2C);
        }
        M2C_SFIELD(arg0, s32 *, 0x120) = 0;
        M2C_SFIELD(arg0, s8 *, 0x118) = 0;
        M2C_SFIELD(arg0, s8 *, 0x119) = 0;
        M2C_SFIELD(arg0, s8 *, 0x11A) = 1;
        M2C_SFIELD(arg0, f32 *, 0xF8) = 1.0f;
        M2C_SFIELD(arg0, f32 *, 0xFC) = 1.0f;
        M2C_SFIELD(arg0, s8 *, 0x11B) = 0;
    }
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002B3A00", func_002B3C2C);
#endif

extern "C" M2C_UNK func_001CF1C8__002B3D10(void *) __asm__("func_001CF1C8");
extern "C" M2C_UNK D_00647100__002B3D10 __asm__("D_00647100");

extern "C" void func_002B3D10(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00647100__002B3D10;
    func_001CF1C8__002B3D10(arg0);
}

extern "C" M2C_UNK (*D_005E0E2C)();

extern "C" void func_002B3D38(void) {
    D_005E0E2C();
}

extern "C" M2C_UNK (*D_005E0E30)();

extern "C" void func_002B3D5C(void) {
    D_005E0E30();
}

INCLUDE_RODATA("asm/nonmatchings/cod/002B3A00", D_00644480);
