#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* 2026-12-14: passes its own arg1, arg2 on to func_001C8BCC explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 0.99 */
extern "C" void func_001C8BCC__002B3A00(void *, s32, s32) __asm__("func_001C8BCC");
extern "C" s32 func_0030A308__002B3A00() __asm__("func_0030A308");
extern "C" void func_0030C0D0__002B3A00(void *, M2C_UNK) __asm__("func_0030C0D0");
extern "C" void func_003108F0__002B3A00(void *) __asm__("func_003108F0");
extern "C" void func_003B239C__002B3A00(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__002B3A00(void *, s32) __asm__("func_003B23C4");
extern "C" void *func_0042FB9C__002B3A00(s32, M2C_UNK *, void *, M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK) __asm__("func_0042FB9C");
extern "C" void func_00457A7C__002B3A00(s32) __asm__("func_00457A7C");
extern "C" void func_00457AB0__002B3A00(M2C_UNK *, M2C_UNK *, M2C_UNK) __asm__("func_00457AB0");
extern "C" void func_00457DD0__002B3A00(M2C_UNK *, M2C_UNK) __asm__("func_00457DD0");
extern "C" void func_00457E60__002B3A00(s32, s32) __asm__("func_00457E60");
extern "C" s32 D_005E2710__002B3A00 __asm__("D_005E2710");
extern "C" M2C_UNK D_00643888__002B3A00 __asm__("D_00643888");
extern "C" M2C_UNK D_00644460__002B3A00 __asm__("D_00644460");
extern "C" M2C_UNK D_00683FF0__002B3A00 __asm__("D_00683FF0");

extern "C" void func_002B3A00(void *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4) {
    s64 sp[4];
    M2C_UNK sp20[4];
    M2C_UNK sp30[4];
    s32 sp40;
    s32 sp44;
    s32 temp_16;
    s32 temp_17;
    s32 temp_18;
    s32 temp_2_2;
    s32 temp_2_3;
    s32 temp_2_5;
    s32 temp_2_6;
    s32 temp_4;
    s32 temp_4_2;
    s32 var_18;
    u32 temp_2;
    u32 temp_2_4;
    void *temp_16_2;
    void *temp_2_7;

    temp_17 = arg0 + 0xB8;
    func_001C8BCC__002B3A00(arg0, arg1, arg2);
    var_18 = arg0 + 0xC4;
    if (temp_17 != 0) {
        func_00457A7C__002B3A00(temp_17);
        var_18 = arg0 + 0xC4;
    }
    if (var_18 != 0) {
        func_00457A7C__002B3A00(var_18);
    }
    temp_4 = M2C_FIELD(arg4, s32 *, 4);
    temp_2 = 4 - (temp_4 & 3);
    if (temp_2 < 4U) {
        M2C_FIELD(arg4, s32 *, 4) = (s32) (temp_4 + temp_2);
    }
    temp_2_2 = M2C_FIELD(arg4, s32 *, 4);
    sp40 = M2C_UNALIGNED32(M2C_FIELD(temp_2_2, M2C_UNK *, 0));
    temp_2_3 = temp_2_2 + 4;
    M2C_FIELD(arg4, s32 *, 4) = temp_2_3;
    func_00457E60__002B3A00(temp_17, temp_2_3);
    temp_4_2 = M2C_FIELD(arg4, s32 *, 4) + sp40;
    temp_2_4 = 4 - (temp_4_2 & 3);
    M2C_FIELD(arg4, s32 *, 4) = temp_4_2;
    if (temp_2_4 < 4U) {
        M2C_FIELD(arg4, s32 *, 4) = (s32) (temp_4_2 + temp_2_4);
    }
    temp_2_5 = M2C_FIELD(arg4, s32 *, 4);
    sp44 = M2C_UNALIGNED32(M2C_FIELD(temp_2_5, M2C_UNK *, 0));
    temp_2_6 = temp_2_5 + 4;
    M2C_FIELD(arg4, s32 *, 4) = temp_2_6;
    func_00457E60__002B3A00(var_18, temp_2_6);
    M2C_FIELD(arg4, s32 *, 4) = (s32) (M2C_FIELD(arg4, s32 *, 4) + sp44);
    M2C_FIELD(arg0, s32 *, 0xB4) = 0;
    M2C_FIELD(arg0, s32 *, 0xB0) = 0;
    M2C_FIELD(arg0, s32 *, 0xAC) = 0;
    M2C_FIELD(arg0, s32 *, 0xD0) = 0;
    M2C_FIELD(arg0, s8 *, 0xE5) = 0;
    M2C_FIELD(arg0, s8 *, 0xE4) = 0;
    M2C_FIELD(arg0, s8 *, 0xE9) = 0;
    M2C_FIELD(arg0, s8 *, 0xEA) = 0;
    M2C_FIELD(arg0, s8 *, 0xEB) = 0;
    M2C_FIELD(arg0, s32 *, 0xE0) = 0;
    temp_16 = func_0030A308__002B3A00();
    func_003B239C__002B3A00(sp);
    if ((s32) (temp_16) != (s32) (sp)) {
        func_003B23C4__002B3A00(sp, temp_16);
    }
    temp_18 = D_005E2710__002B3A00 + 0xA8;
    func_00457AB0__002B3A00(sp20, &D_00644460__002B3A00, -1);
    func_00457AB0__002B3A00(sp30, &D_00643888__002B3A00, -1);
    temp_16_2 = func_0042FB9C__002B3A00(temp_18, sp20, sp, &D_00683FF0__002B3A00, sp30, 1, 0);
    func_00457DD0__002B3A00(sp30, 2);
    func_00457DD0__002B3A00(sp20, 2);
    if (temp_16_2 != NULL) {
        M2C_FIELD(arg0, s32 *, 0xAC) = (s32) M2C_FIELD(temp_16_2, s32 *, 0x38);
        temp_2_7 = M2C_FIELD(temp_16_2, void **, 0);
        M2C_FIELD(temp_2_7, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK), 0x7C)(temp_16_2 + M2C_FIELD(temp_2_7, s16 *, 0x78), 0, 0);
        func_0030C0D0__002B3A00(temp_16_2, 0);
        func_003108F0__002B3A00(temp_16_2);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0xAC) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002B3A00", func_002B3A00);
#endif

#ifdef NON_MATCHING
/* 2026-12-14: passes its own arg1, arg2 on to func_001CF060 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" void func_001CF060__002B3C2C(void *, s32, s32) __asm__("func_001CF060");
extern "C" void func_003B23C4__002B3C2C(s32, M2C_UNK *) __asm__("func_003B23C4");
extern "C" void func_003B2608__002B3C2C(s32, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" s32 D_005E1CB8__002B3C2C __asm__("D_005E1CB8");
extern "C" M2C_UNK D_006438D8__002B3C2C __asm__("D_006438D8");
extern "C" M2C_UNK D_00647100__002B3C2C __asm__("D_00647100");
extern "C" M2C_UNK D_00684030__002B3C2C __asm__("D_00684030");

extern "C" void *func_002B3C2C(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_17;

    temp_17 = arg0 + 0xC8;
    func_001CF060__002B3C2C(arg0, arg1, arg2);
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

extern "C" M2C_UNK func_001CF1C8__002B3D10(void *, s32) __asm__("func_001CF1C8");
extern "C" M2C_UNK D_00647100__002B3D10 __asm__("D_00647100");

extern "C" void func_002B3D10(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00647100__002B3D10;
    func_001CF1C8__002B3D10(arg0, arg1);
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
